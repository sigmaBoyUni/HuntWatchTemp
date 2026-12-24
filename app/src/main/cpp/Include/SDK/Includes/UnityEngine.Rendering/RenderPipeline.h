#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Rendering {
		class RenderPipeline : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Rendering", "RenderPipeline", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $disposed$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$disposed$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$disposed$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$disposed$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Render(BNM::IL2CPP::Il2CppObject* context, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* cameras) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Render", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, cameras);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessRenderRequests(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* camera, void* /*GENERICTYPE*/ renderRequests) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessRenderRequests", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, camera, renderRequests);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Render_1(BNM::IL2CPP::Il2CppObject* context, void* /*GENERICTYPE*/ cameras) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Render", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, cameras);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalRender(BNM::IL2CPP::Il2CppObject* context, void* /*GENERICTYPE*/ cameras) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalRender", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, cameras);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalRenderWithRequests(BNM::IL2CPP::Il2CppObject* context, void* /*GENERICTYPE*/ cameras, void* /*GENERICTYPE*/ renderRequests) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalRenderWithRequests", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, cameras, renderRequests);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_disposed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disposed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_disposed(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disposed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose_1(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			
		};
	}
}
