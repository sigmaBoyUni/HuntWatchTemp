#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class GL : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GL", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Vertex3(float x, float y, float z) {
			static auto __bnm__method__ = (T(*)(float, float, float))BNM::GetExternMethod("UnityEngine::GL::Vertex3");
			return (T)__bnm__method__(x, y, z);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TexCoord3(float x, float y, float z) {
			static auto __bnm__method__ = (T(*)(float, float, float))BNM::GetExternMethod("UnityEngine::GL::TexCoord3");
			return (T)__bnm__method__(x, y, z);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TexCoord(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TexCoord", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TexCoord2(float x, float y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TexCoord2", 2);
			return __bnm__method__(x, y);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ImmediateColor(float r, float g, float b, float a) {
			static auto __bnm__method__ = (T(*)(float, float, float, float))BNM::GetExternMethod("UnityEngine::GL::ImmediateColor");
			return (T)__bnm__method__(r, g, b, a);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Color(BNM::Structures::Unity::Color c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Color", 1);
			return __bnm__method__(c);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Flush() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GL::Flush");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetViewMatrix(BNM::IL2CPP::Il2CppObject* m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetViewMatrix", 1);
			return __bnm__method__(m);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_modelview(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_modelview", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PushMatrix() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GL::PushMatrix");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PopMatrix() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GL::PopMatrix");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoadOrtho() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GL::LoadOrtho");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoadProjectionMatrix(BNM::IL2CPP::Il2CppObject* mat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadProjectionMatrix", 1);
			return __bnm__method__(mat);
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetGPUProjectionMatrix(BNM::IL2CPP::Il2CppObject* proj, bool renderIntoTexture) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGPUProjectionMatrix", 2);
			return __bnm__method__(proj, renderIntoTexture);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GLLoadPixelMatrixScript(float left, float right, float bottom, float top) {
			static auto __bnm__method__ = (T(*)(float, float, float, float))BNM::GetExternMethod("UnityEngine::GL::GLLoadPixelMatrixScript");
			return (T)__bnm__method__(left, right, bottom, top);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoadPixelMatrix(float left, float right, float bottom, float top) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadPixelMatrix", 4);
			return __bnm__method__(left, right, bottom, top);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Begin(int mode) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::GL::Begin");
			return (T)__bnm__method__(mode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T End() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GL::End");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GLClear(bool clearDepth, bool clearColor, BNM::Structures::Unity::Color backgroundColor, float depth) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GLClear", 4);
			return __bnm__method__(clearDepth, clearColor, backgroundColor, depth);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Clear(bool clearDepth, bool clearColor, BNM::Structures::Unity::Color backgroundColor, float depth) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 4);
			return __bnm__method__(clearDepth, clearColor, backgroundColor, depth);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Viewport(BNM::Structures::Unity::Rect pixelRect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Viewport", 1);
			return __bnm__method__(pixelRect);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetViewMatrix_Injected(BNM::IL2CPP::Il2CppObject* m) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GL::SetViewMatrix_Injected");
			return (T)__bnm__method__(m);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoadProjectionMatrix_Injected(BNM::IL2CPP::Il2CppObject* mat) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GL::LoadProjectionMatrix_Injected");
			return (T)__bnm__method__(mat);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetGPUProjectionMatrix_Injected(BNM::IL2CPP::Il2CppObject* proj, bool renderIntoTexture, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::GL::GetGPUProjectionMatrix_Injected");
			return (T)__bnm__method__(proj, renderIntoTexture, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GLClear_Injected(bool clearDepth, bool clearColor, BNM::IL2CPP::Il2CppObject* backgroundColor, float depth) {
			static auto __bnm__method__ = (T(*)(bool, bool, BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::GL::GLClear_Injected");
			return (T)__bnm__method__(clearDepth, clearColor, backgroundColor, depth);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Viewport_Injected(BNM::IL2CPP::Il2CppObject* pixelRect) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GL::Viewport_Injected");
			return (T)__bnm__method__(pixelRect);
		}
		
	};
}
