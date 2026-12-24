#pragma once
#include <BNMIncludes.hpp>

namespace emotitron {
	namespace Compression {
		class LiteCrusher$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("emotitron.Compression", "LiteCrusher`1", BNM::Image("Assembly-CSharp.dll"));
			}
			
			
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T Encode(void* val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> T Decode(BNM::Types::uint val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T WriteValue(void* val, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValue", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val, buffer, bitposition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteCValue(BNM::Types::uint val, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteCValue", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val, buffer, bitposition);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> T ReadValue(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, bitposition);
			}
			
		};
	}
}
