#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class MaterialPropertyBlock : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "MaterialPropertyBlock", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T m_Ptr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_m_Ptr(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_Ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetFloatArray(int name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFloatArray", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, values, count);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVectorArray(int name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVectorArray", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, values, count);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetInt(int nameID, int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInt", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetFloat(BNM::Structures::Mono::String* name, float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFloat", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetFloat_1(int nameID, float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFloat", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVector(BNM::Structures::Mono::String* name, BNM::Structures::Unity::Vector4 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVector", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVector_1(int nameID, BNM::Structures::Unity::Vector4 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVector", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColor(BNM::Structures::Mono::String* name, BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColor", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColor_1(int nameID, BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColor", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetBuffer(int nameID, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBuffer", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTexture(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTexture", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTexture_1(int nameID, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTexture", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetFloatArray_1(int nameID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFloatArray", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID, values);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVectorArray_1(int nameID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVectorArray", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID, values);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetFloat(int nameID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFloat", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetFloatImpl(int name) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::MaterialPropertyBlock::GetFloatImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetFloatImpl(int name, float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, float))BNM::GetExternMethod("UnityEngine::MaterialPropertyBlock::SetFloatImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVectorImpl(int name, BNM::Structures::Unity::Vector4 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVectorImpl", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColorImpl(int name, BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColorImpl", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTextureImpl(int name, BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::MaterialPropertyBlock::SetTextureImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetBufferImpl(int name, BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::MaterialPropertyBlock::SetBufferImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetFloatArrayImpl(int name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values, int count) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("UnityEngine::MaterialPropertyBlock::SetFloatArrayImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, values, count);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVectorArrayImpl(int name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values, int count) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("UnityEngine::MaterialPropertyBlock::SetVectorArrayImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, values, count);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T CreateImpl() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::MaterialPropertyBlock::CreateImpl");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DestroyImpl(BNM::Types::nuint mpb) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::MaterialPropertyBlock::DestroyImpl");
			return (T)__bnm__method__(mpb);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear(bool keepMemory) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::MaterialPropertyBlock::Clear");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, keepMemory);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVectorImpl_Injected(int name, BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::MaterialPropertyBlock::SetVectorImpl_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColorImpl_Injected(int name, BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::MaterialPropertyBlock::SetColorImpl_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, $value);
		}
		
	};
}
