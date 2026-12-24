#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ParticleSystemRenderer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ParticleSystemRenderer", BNM::Image("UnityEngine.ParticleSystemModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_renderMode(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::ParticleSystemRenderer::set_renderMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_mesh(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::ParticleSystemRenderer::set_mesh");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetMeshes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** meshes) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("UnityEngine::ParticleSystemRenderer::GetMeshes");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, meshes);
		}
		
	};
}
