#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MB3_DisableHiddenAnimations : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MB3_DisableHiddenAnimations", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Animation> */
		template <typename T = void* /*GENERICTYPE*/> T animationsToCull() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("animationsToCull");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Animation> */
		void set_animationsToCull(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("animationsToCull");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnBecameVisible() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBecameVisible", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnBecameInvisible() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBecameInvisible", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
