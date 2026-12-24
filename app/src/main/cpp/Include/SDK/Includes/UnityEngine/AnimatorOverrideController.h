#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class AnimatorOverrideController : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AnimatorOverrideController", BNM::Image("UnityEngine.AnimationModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.AnimatorOverrideController/OnOverrideControllerDirtyCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T OnOverrideControllerDirty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnOverrideControllerDirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AnimatorOverrideController/OnOverrideControllerDirtyCallback */
		void set_OnOverrideControllerDirty(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnOverrideControllerDirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnInvalidateOverrideController(UnityEngine::AnimatorOverrideController* controller) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInvalidateOverrideController", 1);
			return __bnm__method__(controller);
		}
		
	};
}
