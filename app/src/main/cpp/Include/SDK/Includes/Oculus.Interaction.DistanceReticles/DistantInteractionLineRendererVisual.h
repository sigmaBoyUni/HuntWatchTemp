#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace DistanceReticles {
			class DistantInteractionLineRendererVisual : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.DistanceReticles", "DistantInteractionLineRendererVisual", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.LineRenderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _lineRenderer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lineRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.LineRenderer */
				void set__lineRenderer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lineRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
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
				template <typename T = void> T InjectAllDistantInteractionLineRendererVisual(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* lineRenderer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllDistantInteractionLineRendererVisual", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, lineRenderer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectLineRenderer(BNM::IL2CPP::Il2CppObject* lineRenderer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectLineRenderer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lineRenderer);
				}
				
			};
		}
	}
}
