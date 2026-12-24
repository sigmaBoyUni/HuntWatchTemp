#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class PlayFabTitleDataTextDisplay : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "PlayFabTitleDataTextDisplay", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.UI.Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T textBox() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textBox");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Text */
		void set_textBox(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("textBox");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T playfabKey() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playfabKey");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_playfabKey(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("playfabKey");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T appendAppVersion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("appendAppVersion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_appendAppVersion(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("appendAppVersion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T fallbackText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fallbackText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_fallbackText(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("fallbackText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_PlayFabKey() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PlayFabKey", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPlayFabError(BNM::IL2CPP::Il2CppObject* error) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayFabError", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnTitleDataRequestComplete(BNM::Structures::Mono::String* titleDataResult) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTitleDataRequestComplete", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](titleDataResult);
		}
		
	};
}
