#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ColliderOffsetOverride : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ColliderOffsetOverride", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Collider> */
		template <typename T = void* /*GENERICTYPE*/> T colliders() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colliders");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Collider> */
		void set_colliders(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("colliders");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T autoSearch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("autoSearch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_autoSearch(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("autoSearch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T targetScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_targetScale(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("targetScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FindColliders() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindColliders", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FindCollidersRecursively() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindCollidersRecursively", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AutoDisabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AutoDisabled", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AutoEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AutoEnabled", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
