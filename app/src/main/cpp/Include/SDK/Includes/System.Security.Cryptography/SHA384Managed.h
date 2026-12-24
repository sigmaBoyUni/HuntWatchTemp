#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class SHA384Managed : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "SHA384Managed", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _buffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__buffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_buffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> T _count() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_count");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt64 */
				void set__count(BNM::Types::ulong value) {
					static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("_count");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt64[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _stateSHA384() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stateSHA384");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt64[] */
				void set__stateSHA384(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_stateSHA384");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt64[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _W() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_W");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt64[] */
				void set__W(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_W");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt64[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _K() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_K");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt64[] */
				static void set__K(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_K");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Initialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HashCore(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgb, int ibStart, int cbSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashCore", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgb, ibStart, cbSize);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T HashFinal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashFinal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitializeState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _HashData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* partIn, int ibStart, int cbSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_HashData", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](partIn, ibStart, cbSize);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _EndHash() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_EndHash", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SHATransform(void* /*POINTER*/ expandedBuffer, void* /*POINTER*/ state, void* /*POINTER*/ block) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SHATransform", 3);
					return __bnm__method__(expandedBuffer, state, block);
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> static T RotateRight(BNM::Types::ulong x, int n) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotateRight", 2);
					return __bnm__method__(x, n);
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> static T Ch(BNM::Types::ulong x, BNM::Types::ulong y, BNM::Types::ulong z) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Ch", 3);
					return __bnm__method__(x, y, z);
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> static T Maj(BNM::Types::ulong x, BNM::Types::ulong y, BNM::Types::ulong z) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Maj", 3);
					return __bnm__method__(x, y, z);
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> static T Sigma_0(BNM::Types::ulong x) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sigma_0", 1);
					return __bnm__method__(x);
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> static T Sigma_1(BNM::Types::ulong x) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sigma_1", 1);
					return __bnm__method__(x);
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> static T sigma_0(BNM::Types::ulong x) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sigma_0", 1);
					return __bnm__method__(x);
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> static T sigma_1(BNM::Types::ulong x) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sigma_1", 1);
					return __bnm__method__(x);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SHA384Expand(void* /*POINTER*/ x) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SHA384Expand", 1);
					return __bnm__method__(x);
				}
				
			};
		}
	}
}
