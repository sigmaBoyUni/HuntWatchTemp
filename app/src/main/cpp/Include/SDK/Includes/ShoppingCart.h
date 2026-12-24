#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ShoppingCart : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ShoppingCart", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: ShoppingCart */
		template <typename T = GlobalNamespace::ShoppingCart*> static T instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: ShoppingCart */
		static void set_instance(GlobalNamespace::ShoppingCart* value) {
			static BNM::Field<GlobalNamespace::ShoppingCart*> __bnm__field__ = StaticClass().GetField("instance");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
