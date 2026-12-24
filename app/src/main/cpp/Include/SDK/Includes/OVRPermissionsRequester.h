#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRPermissionsRequester

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRPermissionsRequester", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Action`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> static T PermissionGranted() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PermissionGranted");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.String> */
		static void set_PermissionGranted(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PermissionGranted");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T FaceTrackingPermission() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FaceTrackingPermission");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_FaceTrackingPermission(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("FaceTrackingPermission");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T EyeTrackingPermission() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EyeTrackingPermission");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_EyeTrackingPermission(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("EyeTrackingPermission");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T BodyTrackingPermission() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BodyTrackingPermission");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_BodyTrackingPermission(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("BodyTrackingPermission");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ScenePermission() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ScenePermission");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_ScenePermission(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ScenePermission");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T add_PermissionGranted(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_PermissionGranted", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T remove_PermissionGranted(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_PermissionGranted", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetPermissionId(int permission) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPermissionId", 1);
			return __bnm__method__(permission);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsPermissionSupportedByPlatform(int permission) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPermissionSupportedByPlatform", 1);
			return __bnm__method__(permission);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsPermissionGranted(int permission) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPermissionGranted", 1);
			return __bnm__method__(permission);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Request(void* /*GENERICTYPE*/ permissions) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Request", 1);
			return __bnm__method__(permissions);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RequestPermissions(void* /*GENERICTYPE*/ permissions) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestPermissions", 1);
			return __bnm__method__(permissions);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ShouldRequestPermission(int permission) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldRequestPermission", 1);
			return __bnm__method__(permission);
		}
		/* @brief Orig Type: UnityEngine.Android.PermissionCallbacks */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T BuildPermissionCallbacks() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildPermissionCallbacks", 0);
			return __bnm__method__();
		}
		
	};
}
