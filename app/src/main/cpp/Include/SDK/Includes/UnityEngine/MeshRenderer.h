#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class MeshRenderer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "MeshRenderer", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DontStripMeshRenderer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DontStripMeshRenderer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_additionalVertexStreams() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::MeshRenderer::get_additionalVertexStreams");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_additionalVertexStreams(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::MeshRenderer::set_additionalVertexStreams");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_enlightenVertexStream() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::MeshRenderer::get_enlightenVertexStream");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_enlightenVertexStream(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::MeshRenderer::set_enlightenVertexStream");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		
	};
}
