#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class LegalAgreementBodyText : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "LegalAgreementBodyText", BNM::Image("Assembly-CSharp.dll"));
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
		/* @brief Orig Type: UnityEngine.TextAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T textAsset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textAsset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.TextAsset */
		void set_textAsset(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("textAsset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RectTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rectTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rectTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RectTransform */
		void set_rectTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rectTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.Text> */
		template <typename T = void* /*GENERICTYPE*/> T textCollection() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textCollection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.Text> */
		void set_textCollection(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("textCollection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T cachedText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_cachedText(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("cachedText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: LegalAgreementBodyText/State */
		template <typename T = int> T state() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("state");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: LegalAgreementBodyText/State */
		void set_state(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("state");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_Height() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Height", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetText(BNM::Structures::Mono::String* text) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetText", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearText() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearText", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T UpdateTextFromPlayFabTitleData(BNM::Structures::Mono::String* key, BNM::Structures::Mono::String* version) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTextFromPlayFabTitleData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, version);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPlayFabError(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayFabError", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnTitleDataReceived(BNM::Structures::Mono::String* text) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTitleDataReceived", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
		}
		
	};
}
