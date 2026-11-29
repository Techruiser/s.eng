#include "../include/seng/Inputs.h"
#include <GLFW/glfw3.h>

extern GLFWwindow *window;

int input_key_pressed(Inputkey key){
  int glfw_key;

  switch (key) {

        /* Teclas alfanuméricas */
        case INPUT_KEY_SPACE: glfw_key = GLFW_KEY_SPACE; break;
        case INPUT_KEY_APOSTROPHE: glfw_key = GLFW_KEY_APOSTROPHE; break;
        case INPUT_KEY_COMMA: glfw_key = GLFW_KEY_COMMA; break;
        case INPUT_KEY_MINUS: glfw_key = GLFW_KEY_MINUS; break;
        case INPUT_KEY_PERIOD: glfw_key = GLFW_KEY_PERIOD; break;
        case INPUT_KEY_SLASH: glfw_key = GLFW_KEY_SLASH; break;

        case INPUT_KEY_0: glfw_key = GLFW_KEY_0; break;
        case INPUT_KEY_1: glfw_key = GLFW_KEY_1; break;
        case INPUT_KEY_2: glfw_key = GLFW_KEY_2; break;
        case INPUT_KEY_3: glfw_key = GLFW_KEY_3; break;
        case INPUT_KEY_4: glfw_key = GLFW_KEY_4; break;
        case INPUT_KEY_5: glfw_key = GLFW_KEY_5; break;
        case INPUT_KEY_6: glfw_key = GLFW_KEY_6; break;
        case INPUT_KEY_7: glfw_key = GLFW_KEY_7; break;
        case INPUT_KEY_8: glfw_key = GLFW_KEY_8; break;
        case INPUT_KEY_9: glfw_key = GLFW_KEY_9; break;

        case INPUT_KEY_SEMICOLON: glfw_key = GLFW_KEY_SEMICOLON; break;
        case INPUT_KEY_EQUAL: glfw_key = GLFW_KEY_EQUAL; break;

        case INPUT_KEY_A: glfw_key = GLFW_KEY_A; break;
        case INPUT_KEY_B: glfw_key = GLFW_KEY_B; break;
        case INPUT_KEY_C: glfw_key = GLFW_KEY_C; break;
        case INPUT_KEY_D: glfw_key = GLFW_KEY_D; break;
        case INPUT_KEY_E: glfw_key = GLFW_KEY_E; break;
        case INPUT_KEY_F: glfw_key = GLFW_KEY_F; break;
        case INPUT_KEY_G: glfw_key = GLFW_KEY_G; break;
        case INPUT_KEY_H: glfw_key = GLFW_KEY_H; break;
        case INPUT_KEY_I: glfw_key = GLFW_KEY_I; break;
        case INPUT_KEY_J: glfw_key = GLFW_KEY_J; break;
        case INPUT_KEY_K: glfw_key = GLFW_KEY_K; break;
        case INPUT_KEY_L: glfw_key = GLFW_KEY_L; break;
        case INPUT_KEY_M: glfw_key = GLFW_KEY_M; break;
        case INPUT_KEY_N: glfw_key = GLFW_KEY_N; break;
        case INPUT_KEY_O: glfw_key = GLFW_KEY_O; break;
        case INPUT_KEY_P: glfw_key = GLFW_KEY_P; break;
        case INPUT_KEY_Q: glfw_key = GLFW_KEY_Q; break;
        case INPUT_KEY_R: glfw_key = GLFW_KEY_R; break;
        case INPUT_KEY_S: glfw_key = GLFW_KEY_S; break;
        case INPUT_KEY_T: glfw_key = GLFW_KEY_T; break;
        case INPUT_KEY_U: glfw_key = GLFW_KEY_U; break;
        case INPUT_KEY_V: glfw_key = GLFW_KEY_V; break;
        case INPUT_KEY_W: glfw_key = GLFW_KEY_W; break;
        case INPUT_KEY_X: glfw_key = GLFW_KEY_X; break;
        case INPUT_KEY_Y: glfw_key = GLFW_KEY_Y; break;
        case INPUT_KEY_Z: glfw_key = GLFW_KEY_Z; break;

        case INPUT_KEY_LEFT_BRACKET: glfw_key = GLFW_KEY_LEFT_BRACKET; break;
        case INPUT_KEY_BACKSLASH: glfw_key = GLFW_KEY_BACKSLASH; break;
        case INPUT_KEY_RIGHT_BRACKET: glfw_key = GLFW_KEY_RIGHT_BRACKET; break;
        case INPUT_KEY_GRAVE_ACCENT: glfw_key = GLFW_KEY_GRAVE_ACCENT; break;

        /* Teclas internacionais */
        case INPUT_KEY_WORLD_1: glfw_key = GLFW_KEY_WORLD_1; break;
        case INPUT_KEY_WORLD_2: glfw_key = GLFW_KEY_WORLD_2; break;

        /* Controle e navegação */
        case INPUT_KEY_ESCAPE: glfw_key = GLFW_KEY_ESCAPE; break;
        case INPUT_KEY_ENTER: glfw_key = GLFW_KEY_ENTER; break;
        case INPUT_KEY_TAB: glfw_key = GLFW_KEY_TAB; break;
        case INPUT_KEY_BACKSPACE: glfw_key = GLFW_KEY_BACKSPACE; break;
        case INPUT_KEY_INSERT: glfw_key = GLFW_KEY_INSERT; break;
        case INPUT_KEY_DELETE: glfw_key = GLFW_KEY_DELETE; break;

        case INPUT_KEY_RIGHT: glfw_key = GLFW_KEY_RIGHT; break;
        case INPUT_KEY_LEFT: glfw_key = GLFW_KEY_LEFT; break;
        case INPUT_KEY_DOWN: glfw_key = GLFW_KEY_DOWN; break;
        case INPUT_KEY_UP: glfw_key = GLFW_KEY_UP; break;

        case INPUT_KEY_PAGE_UP: glfw_key = GLFW_KEY_PAGE_UP; break;
        case INPUT_KEY_PAGE_DOWN: glfw_key = GLFW_KEY_PAGE_DOWN; break;
        case INPUT_KEY_HOME: glfw_key = GLFW_KEY_HOME; break;
        case INPUT_KEY_END: glfw_key = GLFW_KEY_END; break;

        /* Teclas de bloqueio e sistema */
        case INPUT_KEY_CAPS_LOCK: glfw_key = GLFW_KEY_CAPS_LOCK; break;
        case INPUT_KEY_SCROLL_LOCK: glfw_key = GLFW_KEY_SCROLL_LOCK; break;
        case INPUT_KEY_NUM_LOCK: glfw_key = GLFW_KEY_NUM_LOCK; break;
        case INPUT_KEY_PRINT_SCREEN: glfw_key = GLFW_KEY_PRINT_SCREEN; break;
        case INPUT_KEY_PAUSE: glfw_key = GLFW_KEY_PAUSE; break;

        /* Teclas de função */
        case INPUT_KEY_F1: glfw_key = GLFW_KEY_F1; break;
        case INPUT_KEY_F2: glfw_key = GLFW_KEY_F2; break;
        case INPUT_KEY_F3: glfw_key = GLFW_KEY_F3; break;
        case INPUT_KEY_F4: glfw_key = GLFW_KEY_F4; break;
        case INPUT_KEY_F5: glfw_key = GLFW_KEY_F5; break;
        case INPUT_KEY_F6: glfw_key = GLFW_KEY_F6; break;
        case INPUT_KEY_F7: glfw_key = GLFW_KEY_F7; break;
        case INPUT_KEY_F8: glfw_key = GLFW_KEY_F8; break;
        case INPUT_KEY_F9: glfw_key = GLFW_KEY_F9; break;
        case INPUT_KEY_F10: glfw_key = GLFW_KEY_F10; break;
        case INPUT_KEY_F11: glfw_key = GLFW_KEY_F11; break;
        case INPUT_KEY_F12: glfw_key = GLFW_KEY_F12; break;
        case INPUT_KEY_F13: glfw_key = GLFW_KEY_F13; break;
        case INPUT_KEY_F14: glfw_key = GLFW_KEY_F14; break;
        case INPUT_KEY_F15: glfw_key = GLFW_KEY_F15; break;
        case INPUT_KEY_F16: glfw_key = GLFW_KEY_F16; break;
        case INPUT_KEY_F17: glfw_key = GLFW_KEY_F17; break;
        case INPUT_KEY_F18: glfw_key = GLFW_KEY_F18; break;
        case INPUT_KEY_F19: glfw_key = GLFW_KEY_F19; break;
        case INPUT_KEY_F20: glfw_key = GLFW_KEY_F20; break;
        case INPUT_KEY_F21: glfw_key = GLFW_KEY_F21; break;
        case INPUT_KEY_F22: glfw_key = GLFW_KEY_F22; break;
        case INPUT_KEY_F23: glfw_key = GLFW_KEY_F23; break;
        case INPUT_KEY_F24: glfw_key = GLFW_KEY_F24; break;
        case INPUT_KEY_F25: glfw_key = GLFW_KEY_F25; break;

        /* Teclado numérico */
        case INPUT_KEY_KP_0: glfw_key = GLFW_KEY_KP_0; break;
        case INPUT_KEY_KP_1: glfw_key = GLFW_KEY_KP_1; break;
        case INPUT_KEY_KP_2: glfw_key = GLFW_KEY_KP_2; break;
        case INPUT_KEY_KP_3: glfw_key = GLFW_KEY_KP_3; break;
        case INPUT_KEY_KP_4: glfw_key = GLFW_KEY_KP_4; break;
        case INPUT_KEY_KP_5: glfw_key = GLFW_KEY_KP_5; break;
        case INPUT_KEY_KP_6: glfw_key = GLFW_KEY_KP_6; break;
        case INPUT_KEY_KP_7: glfw_key = GLFW_KEY_KP_7; break;
        case INPUT_KEY_KP_8: glfw_key = GLFW_KEY_KP_8; break;
        case INPUT_KEY_KP_9: glfw_key = GLFW_KEY_KP_9; break;

        case INPUT_KEY_KP_DECIMAL: glfw_key = GLFW_KEY_KP_DECIMAL; break;
        case INPUT_KEY_KP_DIVIDE: glfw_key = GLFW_KEY_KP_DIVIDE; break;
        case INPUT_KEY_KP_MULTIPLY: glfw_key = GLFW_KEY_KP_MULTIPLY; break;
        case INPUT_KEY_KP_SUBTRACT: glfw_key = GLFW_KEY_KP_SUBTRACT; break;
        case INPUT_KEY_KP_ADD: glfw_key = GLFW_KEY_KP_ADD; break;
        case INPUT_KEY_KP_ENTER: glfw_key = GLFW_KEY_KP_ENTER; break;
        case INPUT_KEY_KP_EQUAL: glfw_key = GLFW_KEY_KP_EQUAL; break;

        /* Modificadores */
        case INPUT_KEY_LEFT_SHIFT: glfw_key = GLFW_KEY_LEFT_SHIFT; break;
        case INPUT_KEY_LEFT_CONTROL: glfw_key = GLFW_KEY_LEFT_CONTROL; break;
        case INPUT_KEY_LEFT_ALT: glfw_key = GLFW_KEY_LEFT_ALT; break;
        case INPUT_KEY_LEFT_SUPER: glfw_key = GLFW_KEY_LEFT_SUPER; break;

        case INPUT_KEY_RIGHT_SHIFT: glfw_key = GLFW_KEY_RIGHT_SHIFT; break;
        case INPUT_KEY_RIGHT_CONTROL: glfw_key = GLFW_KEY_RIGHT_CONTROL; break;
        case INPUT_KEY_RIGHT_ALT: glfw_key = GLFW_KEY_RIGHT_ALT; break;
        case INPUT_KEY_RIGHT_SUPER: glfw_key = GLFW_KEY_RIGHT_SUPER; break;

        case INPUT_KEY_MENU: glfw_key = GLFW_KEY_MENU; break;

        default:
            return 0;
    }
    return glfwGetKey(window, glfw_key) == GLFW_PRESS;
}

