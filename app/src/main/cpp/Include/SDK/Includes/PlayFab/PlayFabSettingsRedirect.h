#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	class PlayFabSettingsRedirect : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("PlayFab", "PlayFabSettingsRedirect", BNM::Image("PlayFab.dll"));
		}
		
		/* @brief Orig Type: System.Func`1<PlayFabSharedSettings> */
		template <typename T = void* /*GENERICTYPE*/> T GetSO() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GetSO");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`1<PlayFabSharedSettings> */
		void set_GetSO(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("GetSO");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_ProductionEnvironmentUrl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProductionEnvironmentUrl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ProductionEnvironmentUrl(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ProductionEnvironmentUrl", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_VerticalName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VerticalName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_VerticalName(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VerticalName", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_TitleId() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TitleId", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_TitleId(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TitleId", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_DisableDeviceInfo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisableDeviceInfo", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_DisableDeviceInfo(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DisableDeviceInfo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_DisableFocusTimeCollection() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisableFocusTimeCollection", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_DisableFocusTimeCollection(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DisableFocusTimeCollection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
