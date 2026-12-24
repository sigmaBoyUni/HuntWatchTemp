#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		class CVRSettings : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "CVRSettings", BNM::Image("Oculus.VR.dll"));
			}
			
			/* @brief Orig Type: OVR.OpenVR.IVRSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FnTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVR.OpenVR.IVRSettings */
			void set_FnTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetSettingsErrorNameFromEnum(int eError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSettingsErrorNameFromEnum", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eError);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Sync(bool bForce, int peError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bForce, peError);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetBool(BNM::Structures::Mono::String* pchSection, BNM::Structures::Mono::String* pchSettingsKey, bool bValue, int peError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBool", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchSection, pchSettingsKey, bValue, peError);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetInt32(BNM::Structures::Mono::String* pchSection, BNM::Structures::Mono::String* pchSettingsKey, int nValue, int peError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInt32", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchSection, pchSettingsKey, nValue, peError);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetFloat(BNM::Structures::Mono::String* pchSection, BNM::Structures::Mono::String* pchSettingsKey, float flValue, int peError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFloat", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchSection, pchSettingsKey, flValue, peError);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetString(BNM::Structures::Mono::String* pchSection, BNM::Structures::Mono::String* pchSettingsKey, BNM::Structures::Mono::String* pchValue, int peError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetString", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchSection, pchSettingsKey, pchValue, peError);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetBool(BNM::Structures::Mono::String* pchSection, BNM::Structures::Mono::String* pchSettingsKey, int peError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBool", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchSection, pchSettingsKey, peError);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetInt32(BNM::Structures::Mono::String* pchSection, BNM::Structures::Mono::String* pchSettingsKey, int peError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInt32", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchSection, pchSettingsKey, peError);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetFloat(BNM::Structures::Mono::String* pchSection, BNM::Structures::Mono::String* pchSettingsKey, int peError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFloat", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchSection, pchSettingsKey, peError);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetString(BNM::Structures::Mono::String* pchSection, BNM::Structures::Mono::String* pchSettingsKey, BNM::IL2CPP::Il2CppObject* pchValue, BNM::Types::uint unValueLen, int peError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetString", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchSection, pchSettingsKey, pchValue, unValueLen, peError);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveSection(BNM::Structures::Mono::String* pchSection, int peError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveSection", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchSection, peError);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveKeyInSection(BNM::Structures::Mono::String* pchSection, BNM::Structures::Mono::String* pchSettingsKey, int peError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveKeyInSection", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchSection, pchSettingsKey, peError);
			}
			
		};
	}
}
