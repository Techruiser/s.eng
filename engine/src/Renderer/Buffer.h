/**
 * @file Buffer.hpp
 * @brief Defines the abstract buffer interface and Vertex Buffer Object (VBO).
 *
 * This file provides the base abstraction for GPU buffer management,
 * allowing different buffer types to be handled through a common interface.
 *
 * @author sorenmly
 * @date 29.11.26 (dd/mm/yy)
 */

#pragma once

#include <Renderer.h>
#include <iostream>
/**
 * @enum SENG_BufferType
 * @brief Specifies the intended usage pattern of a GPU buffer.
 *
 * These values determine how the graphics driver should handle
 * buffer data in terms of expected modification frequency and usage.
 */
enum class SENG_BufferType {
  /** @brief Data is modified frequently and used for drawing operations. */
  StreamDraw,

  /** @brief Data is specified once and used repeatedly for drawing. */
  StaticDraw,

  /** @brief Data is modified occasionally and used for drawing operations. */
  DynamicDraw
};

/**
 * @brief Converts an engine buffer type into its corresponding OpenGL value.
 *
 * Maps an SENG_BufferType value to the appropriate OpenGL buffer usage
 * hint, allowing the engine to abstract away API-specific constants.
 *
 * @param bf The engine buffer usage type to convert.
 *
 * @return The corresponding OpenGL GLenum value.
 */
typedef unsigned int GLenum;
GLenum toGLBufferType(SENG_BufferType bf);

/**
 * @class Buffer
 * @brief Abstract base class for GPU buffer objects.
 *
 * Provides a common interface for managing GPU buffers.
 * Derived classes are responsible for implementing the actual
 * buffer binding and data upload operations.
 *
 * This class is intended to be used as a polymorphic interface
 * for different types of graphics buffers.
 *
 * @note Copy construction and copy assignment are disabled to prevent
 *       accidental duplication of GPU resource ownership.
 */
class Buffer {
public:
  /**
   * @brief Constructs an empty buffer object.
   *
   * The actual GPU resource initialization is left to derived classes.
   */
  Buffer() = default;

  /**
   * @brief Binds this buffer to the appropriate graphics API target.
   *
   * Must be implemented by derived classes.
   */
  virtual void bind() = 0;

  /**
   * @brief Uploads data to the GPU buffer.
   *
   * Transfers the provided data to the buffer using the specified
   * usage pattern.
   *
   * @param size Size of the data in bytes.
   * @param data Pointer to the source data.
   * @param btype Intended buffer usage pattern.
   *
   * @note The interpretation of the data and the underlying GPU
   *       operations depend on the concrete buffer implementation.
   */
  virtual void setData(size_t size, const void *data,
                       SENG_BufferType btype) = 0;

  /**
   * @brief Deleted copy constructor.
   *
   * Prevents copying of buffer objects and potential duplication
   * of GPU resource ownership.
   *
   * @param other Buffer instance to copy.
   */
  Buffer(const Buffer &other) = delete;

  /**
   * @brief Deleted copy assignment operator.
   *
   * Prevents assigning one buffer instance to another.
   *
   * @param other Buffer instance to assign.
   * @return Not applicable.
   */
  Buffer &operator=(const Buffer &other) = delete;

  /**
   * @brief Virtual destructor.
   *
   * Ensures proper destruction of derived buffer objects
   * when deleted through a base class pointer.
   */
  virtual ~Buffer() = 0;

protected:
  /** @brief OpenGL identifier associated with this buffer object. */
  unsigned int id;
};

/**
 * @class VBO
 * @brief Represents an OpenGL Vertex Buffer Object.
 *
 * A VBO is a GPU buffer used to store vertex-related data,
 * such as positions, normals, texture coordinates, and colors.
 *
 * This class implements the Buffer interface and provides
 * operations for binding the vertex buffer and uploading data.
 *
 * @note VBO instances are non-copyable to avoid multiple objects
 *       attempting to manage the same GPU resource.
 */
class VBO : public Buffer {
public:
  /**
   * @brief Constructs a VBO instance.
   *
   * GPU resource initialization is handled by the implementation.
   */
  VBO();

  /**
   * @brief Binds this VBO as the active vertex buffer.
   *
   * Makes this buffer available for subsequent vertex buffer
   * operations within the current OpenGL context.
   */
  virtual void bind();

  /**
   * @brief Uploads vertex data to the GPU.
   *
   * Transfers the specified data to the VBO using the requested
   * buffer usage pattern.
   *
   * @param size Size of the vertex data in bytes.
   * @param data Pointer to the source vertex data.
   * @param btype Intended buffer usage pattern.
   *
   * @note The buffer usage pattern influences how the graphics
   *       driver may optimize memory allocation and data access.
   */
  virtual void setData(size_t size, const void *data, SENG_BufferType btype);

  /**
   * @brief Deleted copy constructor.
   *
   * Prevents copying of VBO instances.
   *
   * @param other VBO instance to copy.
   */
  VBO(const VBO &other) = delete;

  /**
   * @brief Deleted copy assignment operator.
   *
   * Prevents assignment between VBO instances.
   *
   * @param other VBO instance to assign.
   * @return Not applicable.
   */
  bool operator=(const VBO &other) = delete;

  /**
   * @brief Virtual destructor.
   *
   * Ensures proper cleanup when destroying VBO instances
   * through a base Buffer pointer.
   */
  virtual ~VBO() = 0;
};
