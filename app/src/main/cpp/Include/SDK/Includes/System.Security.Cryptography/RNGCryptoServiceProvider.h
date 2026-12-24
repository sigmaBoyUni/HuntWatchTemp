#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class RNGCryptoServiceProvider : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "RNGCryptoServiceProvider", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _lock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lock");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				static void set__lock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lock");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> T _handle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IntPtr */
				void set__handle(BNM::Types::nuint value) {
					static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("_handle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Check() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Check", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T RngOpen() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Security.Cryptography::RNGCryptoServiceProvider::RngOpen");
					return (T)__bnm__method__();
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T RngInitialize(void* /*POINTER*/ seed, BNM::Types::nuint seed_length) {
					static auto __bnm__method__ = (T(*)(void* /*POINTER*/, BNM::Types::nuint))BNM::GetExternMethod("System.Security.Cryptography::RNGCryptoServiceProvider::RngInitialize");
					return (T)__bnm__method__(seed, seed_length);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T RngGetBytes(BNM::Types::nuint handle, void* /*POINTER*/ data, BNM::Types::nuint data_length) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, void* /*POINTER*/, BNM::Types::nuint))BNM::GetExternMethod("System.Security.Cryptography::RNGCryptoServiceProvider::RngGetBytes");
					return (T)__bnm__method__(handle, data, data_length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RngClose(BNM::Types::nuint handle) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System.Security.Cryptography::RNGCryptoServiceProvider::RngClose");
					return (T)__bnm__method__(handle);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetBytes_1(void* /*POINTER*/ data, BNM::Types::nuint data_length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, data_length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetNonZeroBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNonZeroBytes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				
			};
		}
	}
}
