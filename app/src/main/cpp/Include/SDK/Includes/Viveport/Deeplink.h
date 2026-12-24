#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	class Deeplink : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Viveport", "Deeplink", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T MaxIdLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxIdLength");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_MaxIdLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxIdLength");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.StatusCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T isReadyIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isReadyIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.StatusCallback */
		static void set_isReadyIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("isReadyIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.StatusCallback2 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T goToAppIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("goToAppIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.StatusCallback2 */
		static void set_goToAppIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("goToAppIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.StatusCallback2 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T goToAppWithBranchNameIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("goToAppWithBranchNameIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.StatusCallback2 */
		static void set_goToAppWithBranchNameIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("goToAppWithBranchNameIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.StatusCallback2 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T goToStoreIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("goToStoreIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.StatusCallback2 */
		static void set_goToStoreIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("goToStoreIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.StatusCallback2 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T goToAppOrGoToStoreIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("goToAppOrGoToStoreIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.StatusCallback2 */
		static void set_goToAppOrGoToStoreIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("goToAppOrGoToStoreIl2cppCallback");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T IsReadyIl2cppCallback(int errorCode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsReadyIl2cppCallback", 1);
			return __bnm__method__(errorCode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T IsReady(BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsReady", 1);
			return __bnm__method__(callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GoToAppIl2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GoToAppIl2cppCallback", 2);
			return __bnm__method__(errorCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GoToApp(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* viveportId, BNM::Structures::Mono::String* launchData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GoToApp", 3);
			return __bnm__method__(callback, viveportId, launchData);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GoToAppWithBranchNameIl2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GoToAppWithBranchNameIl2cppCallback", 2);
			return __bnm__method__(errorCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GoToApp_1(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* viveportId, BNM::Structures::Mono::String* launchData, BNM::Structures::Mono::String* branchName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GoToApp", 4);
			return __bnm__method__(callback, viveportId, launchData, branchName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GoToStoreIl2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GoToStoreIl2cppCallback", 2);
			return __bnm__method__(errorCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GoToStore(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* viveportId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GoToStore", 2);
			return __bnm__method__(callback, viveportId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GoToAppOrGoToStoreIl2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GoToAppOrGoToStoreIl2cppCallback", 2);
			return __bnm__method__(errorCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GoToAppOrGoToStore(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* viveportId, BNM::Structures::Mono::String* launchData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GoToAppOrGoToStore", 3);
			return __bnm__method__(callback, viveportId, launchData);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetAppLaunchData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAppLaunchData", 0);
			return __bnm__method__();
		}
		
	};
}
