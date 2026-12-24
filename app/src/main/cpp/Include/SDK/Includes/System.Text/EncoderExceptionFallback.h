#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class EncoderExceptionFallback : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "EncoderExceptionFallback", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Text.EncoderFallbackBuffer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateFallbackBuffer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFallbackBuffer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MaxCharCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxCharCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
