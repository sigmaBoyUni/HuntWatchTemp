#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	namespace Internal {
		class Api : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Viveport.Internal", "Api", BNM::Image("Assembly-CSharp.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetLicense(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* appId, BNM::Structures::Mono::String* appKey) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::Api::GetLicense");
				return (T)__bnm__method__(callback, appId, appKey);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetLicense_64(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* appId, BNM::Structures::Mono::String* appKey) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::Api::GetLicense_64");
				return (T)__bnm__method__(callback, appId, appKey);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Init(BNM::IL2CPP::Il2CppObject* initCallback, BNM::Structures::Mono::String* appId) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::Api::Init");
				return (T)__bnm__method__(initCallback, appId);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Init_64(BNM::IL2CPP::Il2CppObject* initCallback, BNM::Structures::Mono::String* appId) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::Api::Init_64");
				return (T)__bnm__method__(initCallback, appId);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Shutdown(BNM::IL2CPP::Il2CppObject* initCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::Api::Shutdown");
				return (T)__bnm__method__(initCallback);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Shutdown_64(BNM::IL2CPP::Il2CppObject* initCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::Api::Shutdown_64");
				return (T)__bnm__method__(initCallback);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T Version() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::Api::Version");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T Version_64() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::Api::Version_64");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T QueryRuntimeMode(BNM::IL2CPP::Il2CppObject* queryRunTimeCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::Api::QueryRuntimeMode");
				return (T)__bnm__method__(queryRunTimeCallback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T QueryRuntimeMode_64(BNM::IL2CPP::Il2CppObject* queryRunTimeCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::Api::QueryRuntimeMode_64");
				return (T)__bnm__method__(queryRunTimeCallback);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T LoadLibrary(BNM::Structures::Mono::String* dllToLoad) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::Api::LoadLibrary");
				return (T)__bnm__method__(dllToLoad);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LoadLibraryManually(BNM::Structures::Mono::String* dllName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadLibraryManually", 1);
				return __bnm__method__(dllName);
			}
			
		};
	}
}
