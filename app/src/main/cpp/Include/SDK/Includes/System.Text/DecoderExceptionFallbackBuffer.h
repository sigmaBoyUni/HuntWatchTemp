#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class DecoderExceptionFallbackBuffer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "DecoderExceptionFallbackBuffer", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Fallback(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytesUnknown, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fallback", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytesUnknown, index);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T GetNextChar() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextChar", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Throw(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytesUnknown, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Throw", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytesUnknown, index);
			}
			
		};
	}
}
