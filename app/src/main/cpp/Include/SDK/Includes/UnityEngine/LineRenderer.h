#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class LineRenderer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "LineRenderer", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_startWidth() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::LineRenderer::get_startWidth");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_startWidth(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::LineRenderer::set_startWidth");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_endWidth(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::LineRenderer::set_endWidth");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_widthMultiplier() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::LineRenderer::get_widthMultiplier");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_widthMultiplier(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::LineRenderer::set_widthMultiplier");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_useWorldSpace() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::LineRenderer::get_useWorldSpace");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_useWorldSpace(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::LineRenderer::set_useWorldSpace");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T get_startColor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_startColor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_startColor(BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_startColor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T get_endColor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_endColor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_endColor(BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_endColor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_positionCount(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::LineRenderer::set_positionCount");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPosition(int index, BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPosition", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, position);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_widthCurve(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_widthCurve", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Gradient */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_colorGradient() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_colorGradient", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_colorGradient(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_colorGradient", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetWidthCurve(BNM::IL2CPP::Il2CppObject* curve) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::LineRenderer::SetWidthCurve");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, curve);
		}
		/* @brief Orig Type: UnityEngine.Gradient */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetColorGradientCopy() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::LineRenderer::GetColorGradientCopy");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColorGradient(BNM::IL2CPP::Il2CppObject* curve) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::LineRenderer::SetColorGradient");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, curve);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPositions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* positions) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::LineRenderer::SetPositions");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, positions);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPositions_1(void* /*GENERICTYPE*/ positions) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPositions", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](positions);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPositionsWithNativeContainer(BNM::Types::nuint positions, int count) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine::LineRenderer::SetPositionsWithNativeContainer");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, positions, count);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_startColor_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::LineRenderer::get_startColor_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_startColor_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::LineRenderer::set_startColor_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_endColor_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::LineRenderer::get_endColor_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_endColor_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::LineRenderer::set_endColor_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPosition_Injected(int index, BNM::IL2CPP::Il2CppObject* position) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::LineRenderer::SetPosition_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, index, position);
		}
		
	};
}
