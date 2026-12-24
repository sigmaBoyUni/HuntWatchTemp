#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Android {
		class PermissionCallbacks : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Android", "PermissionCallbacks", BNM::Image("UnityEngine.AndroidJNIModule.dll"));
			}
			
			/* @brief Orig Type: System.Action`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T PermissionGranted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PermissionGranted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.String> */
			void set_PermissionGranted(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PermissionGranted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T PermissionDenied() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PermissionDenied");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.String> */
			void set_PermissionDenied(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PermissionDenied");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T PermissionDeniedAndDontAskAgain() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PermissionDeniedAndDontAskAgain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.String> */
			void set_PermissionDeniedAndDontAskAgain(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PermissionDeniedAndDontAskAgain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_PermissionGranted(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_PermissionGranted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_PermissionGranted(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_PermissionGranted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_PermissionDenied(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_PermissionDenied", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_PermissionDenied(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_PermissionDenied", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_PermissionDeniedAndDontAskAgain(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_PermissionDeniedAndDontAskAgain", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_PermissionDeniedAndDontAskAgain(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_PermissionDeniedAndDontAskAgain", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T onPermissionGranted(BNM::Structures::Mono::String* permissionName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onPermissionGranted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](permissionName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T onPermissionDenied(BNM::Structures::Mono::String* permissionName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onPermissionDenied", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](permissionName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T onPermissionDeniedAndDontAskAgain(BNM::Structures::Mono::String* permissionName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onPermissionDeniedAndDontAskAgain", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](permissionName);
			}
			
		};
	}
}
