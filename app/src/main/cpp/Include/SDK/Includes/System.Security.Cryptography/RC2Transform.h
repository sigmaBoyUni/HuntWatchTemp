#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class RC2Transform : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "RC2Transform", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.UInt16 */
				template <typename T = BNM::Types::ushort> T R0() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("R0");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt16 */
				void set_R0(BNM::Types::ushort value) {
					static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("R0");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt16 */
				template <typename T = BNM::Types::ushort> T R1() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("R1");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt16 */
				void set_R1(BNM::Types::ushort value) {
					static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("R1");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt16 */
				template <typename T = BNM::Types::ushort> T R2() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("R2");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt16 */
				void set_R2(BNM::Types::ushort value) {
					static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("R2");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt16 */
				template <typename T = BNM::Types::ushort> T R3() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("R3");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt16 */
				void set_R3(BNM::Types::ushort value) {
					static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("R3");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt16[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T K() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("K");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt16[] */
				void set_K(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("K");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T j() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("j");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_j(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("j");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T pitable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pitable");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_pitable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("pitable");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ECB(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* input, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* output) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ECB", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, output);
				}
				
			};
		}
	}
}
