#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class HeadModel : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "HeadModel", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.GameObject[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T cosmetics() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cosmetics");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject[] */
		void set_cosmetics(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("cosmetics");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T objRef() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objRef");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_objRef(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("objRef");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> T currentActiveObjects() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentActiveObjects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		void set_currentActiveObjects(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("currentActiveObjects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> T cosmeticDict() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cosmeticDict");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.GameObject> */
		void set_cosmeticDict(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("cosmeticDict");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T initialized() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_initialized(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("initialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DisableAfterASecond() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableAfterASecond", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetCosmeticActive(BNM::Structures::Mono::String* activeCosmeticName, bool forRightSide) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCosmeticActive", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeCosmeticName, forRightSide);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetCosmeticActiveArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* activeCosmeticNames, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* forRightSideArray) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCosmeticActiveArray", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeCosmeticNames, forRightSideArray);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetChildRendererWithOverride(BNM::IL2CPP::Il2CppObject* obj, bool setEnabled, bool forRightSide) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetChildRendererWithOverride", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, setEnabled, forRightSide);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetChildRenderers(BNM::IL2CPP::Il2CppObject* obj, bool setEnabled) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetChildRenderers", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, setEnabled);
		}
		
	};
}
