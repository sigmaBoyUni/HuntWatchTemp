#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class EncoderExceptionFallbackBuffer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "EncoderExceptionFallbackBuffer", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Fallback(char charUnknown, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fallback", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](charUnknown, index);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Fallback_1(char charUnknownHigh, char charUnknownLow, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fallback", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](charUnknownHigh, charUnknownLow, index);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T GetNextChar() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextChar", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T MovePrevious() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MovePrevious", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Remaining() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Remaining", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
