#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace DistanceReticles {
			class DistantInteractionPolylineVisual : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.DistanceReticles", "DistantInteractionPolylineVisual", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T _color() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_color");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set__color(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_color");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _lineWidth() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lineWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__lineWidth(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_lineWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector4> */
				template <typename T = void* /*GENERICTYPE*/> T _linePointsVec4() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_linePointsVec4");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector4> */
				void set__linePointsVec4(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_linePointsVec4");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Material */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _lineMaterial() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lineMaterial");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Material */
				void set__lineMaterial(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lineMaterial");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PolylineRenderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _polylineRenderer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_polylineRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PolylineRenderer */
				void set__polylineRenderer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_polylineRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T get_Color() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Color", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Color(BNM::Structures::Unity::Color $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Color", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_LineWidth() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LineWidth", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LineWidth(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LineWidth", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDestroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RenderLine(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* linePoints) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RenderLine", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](linePoints);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HideLine() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HideLine", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllDistantInteractionPolylineVisual(BNM::IL2CPP::Il2CppObject* interactor, BNM::Structures::Unity::Color color, BNM::IL2CPP::Il2CppObject* material) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllDistantInteractionPolylineVisual", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, color, material);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectLineColor(BNM::Structures::Unity::Color color) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectLineColor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](color);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectLineMaterial(BNM::IL2CPP::Il2CppObject* material) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectLineMaterial", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](material);
				}
				
			};
		}
	}
}
