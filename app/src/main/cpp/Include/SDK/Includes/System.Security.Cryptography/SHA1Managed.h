#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class SHA1Managed : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "SHA1Managed", BNM::Image("mscorlib.dll"));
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
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T _count() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_count");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set__count(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_count");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _stateSHA1() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stateSHA1");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				void set__stateSHA1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_stateSHA1");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _expandedBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_expandedBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				void set__expandedBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_expandedBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SHAExpand(void* /*POINTER*/ x) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SHAExpand", 1);
					return __bnm__method__(x);
				}
				
			};
		}
	}
}
