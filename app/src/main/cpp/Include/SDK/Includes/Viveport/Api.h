#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	class Api : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Viveport", "Api", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<Viveport.Internal.GetLicenseCallback> */
		template <typename T = void* /*GENERICTYPE*/> static T InternalGetLicenseCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InternalGetLicenseCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Viveport.Internal.GetLicenseCallback> */
		static void set_InternalGetLicenseCallbacks(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("InternalGetLicenseCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Viveport.Internal.StatusCallback> */
		template <typename T = void* /*GENERICTYPE*/> static T InternalStatusCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InternalStatusCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Viveport.Internal.StatusCallback> */
		static void set_InternalStatusCallbacks(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("InternalStatusCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Viveport.Internal.QueryRuntimeModeCallback> */
		template <typename T = void* /*GENERICTYPE*/> static T InternalQueryRunTimeCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InternalQueryRunTimeCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Viveport.Internal.QueryRuntimeModeCallback> */
		static void set_InternalQueryRunTimeCallbacks(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("InternalQueryRunTimeCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Viveport.Internal.StatusCallback2> */
		template <typename T = void* /*GENERICTYPE*/> static T InternalStatusCallback2s() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InternalStatusCallback2s");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Viveport.Internal.StatusCallback2> */
		static void set_InternalStatusCallback2s(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("InternalStatusCallback2s");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Viveport.Api/LicenseChecker> */
		template <typename T = void* /*GENERICTYPE*/> static T InternalLicenseCheckers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InternalLicenseCheckers");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Viveport.Api/LicenseChecker> */
		static void set_InternalLicenseCheckers(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("InternalLicenseCheckers");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.StatusCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T initIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.StatusCallback */
		static void set_initIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("initIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.StatusCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T shutdownIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("shutdownIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.StatusCallback */
		static void set_shutdownIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("shutdownIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.QueryRuntimeModeCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T queryRuntimeModeIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("queryRuntimeModeIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.QueryRuntimeModeCallback */
		static void set_queryRuntimeModeIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("queryRuntimeModeIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T _appId() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_appId");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set__appId(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_appId");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T _appKey() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_appKey");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set__appKey(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_appKey");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetLicense(BNM::IL2CPP::Il2CppObject* checker, BNM::Structures::Mono::String* appId, BNM::Structures::Mono::String* appKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLicense", 3);
			return __bnm__method__(checker, appId, appKey);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InitIl2cppCallback(int errorCode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitIl2cppCallback", 1);
			return __bnm__method__(errorCode);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Init(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* appId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 2);
			return __bnm__method__(callback, appId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ShutdownIl2cppCallback(int errorCode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShutdownIl2cppCallback", 1);
			return __bnm__method__(errorCode);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Shutdown(BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Shutdown", 1);
			return __bnm__method__(callback);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Version() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Version", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T QueryRuntimeModeIl2cppCallback(int errorCode, int mode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueryRuntimeModeIl2cppCallback", 2);
			return __bnm__method__(errorCode, mode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T QueryRuntimeMode(BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueryRuntimeMode", 1);
			return __bnm__method__(callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetLicenseHandler(BNM::Structures::Mono::String* message, BNM::Structures::Mono::String* signature) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLicenseHandler", 2);
			return __bnm__method__(message, signature);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T VerifyMessage(BNM::Structures::Mono::String* appId, BNM::Structures::Mono::String* appKey, BNM::Structures::Mono::String* message, BNM::Structures::Mono::String* signature) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyMessage", 4);
			return __bnm__method__(appId, appKey, message, signature);
		}
		
	};
}
