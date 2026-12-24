#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Cryptography {
			class MD2Managed : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Cryptography", "MD2Managed", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T state() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("state");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_state(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("state");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T checksum() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("checksum");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_checksum(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("checksum");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T buffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_buffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("buffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T count() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("count");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_count(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("count");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T x() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("x");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_x(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("x");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T PI_SUBST() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PI_SUBST");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_PI_SUBST(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("PI_SUBST");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Padding_1(int nLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Padding", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nLength);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Initialize_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HashCore_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int ibStart, int cbSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashCore", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, ibStart, cbSize);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T HashFinal_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashFinal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MD2Transform_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* state, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* checksum, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* block, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MD2Transform", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state, checksum, block, index);
				}
				
			};
		}
	}
}
