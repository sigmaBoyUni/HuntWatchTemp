#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Cryptography {
			class KeyBuilder : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Cryptography", "KeyBuilder", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Security.Cryptography.RandomNumberGenerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T rng() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rng");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RandomNumberGenerator */
				static void set_rng(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rng");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Security.Cryptography.RandomNumberGenerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Rng_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Rng", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Key_1(int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Key", 1);
					return __bnm__method__(size);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T IV(int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IV", 1);
					return __bnm__method__(size);
				}
				
			};
		}
	}
}
