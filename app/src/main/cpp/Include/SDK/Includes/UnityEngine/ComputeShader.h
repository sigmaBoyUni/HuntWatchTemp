#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ComputeShader : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ComputeShader", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T FindKernel(BNM::Structures::Mono::String* name) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::ComputeShader::FindKernel");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVector(int nameID, BNM::Structures::Unity::Vector4 val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVector", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetIntArray(int nameID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::ComputeShader::SetIntArray");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, nameID, values);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Internal_SetBuffer(int kernelIndex, int nameID, BNM::IL2CPP::Il2CppObject* buffer) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::ComputeShader::Internal_SetBuffer");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, kernelIndex, nameID, buffer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetBuffer(int kernelIndex, int nameID, BNM::IL2CPP::Il2CppObject* buffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBuffer", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kernelIndex, nameID, buffer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispatch(int kernelIndex, int threadGroupsX, int threadGroupsY, int threadGroupsZ) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, int, int))BNM::GetExternMethod("UnityEngine::ComputeShader::Dispatch");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, kernelIndex, threadGroupsX, threadGroupsY, threadGroupsZ);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetInts(int nameID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInts", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID, values);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVector_Injected(int nameID, BNM::IL2CPP::Il2CppObject* val) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::ComputeShader::SetVector_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, nameID, val);
		}
		
	};
}
