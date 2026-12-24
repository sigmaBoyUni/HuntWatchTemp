#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace VFX {
		class VFXSpawnerCallbacks : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.VFX", "VFXSpawnerCallbacks", BNM::Image("UnityEngine.VFXModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPlay(BNM::IL2CPP::Il2CppObject* state, BNM::IL2CPP::Il2CppObject* vfxValues, BNM::IL2CPP::Il2CppObject* vfxComponent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlay", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state, vfxValues, vfxComponent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnUpdate(BNM::IL2CPP::Il2CppObject* state, BNM::IL2CPP::Il2CppObject* vfxValues, BNM::IL2CPP::Il2CppObject* vfxComponent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUpdate", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state, vfxValues, vfxComponent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnStop(BNM::IL2CPP::Il2CppObject* state, BNM::IL2CPP::Il2CppObject* vfxValues, BNM::IL2CPP::Il2CppObject* vfxComponent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStop", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state, vfxValues, vfxComponent);
			}
			
		};
	}
}
