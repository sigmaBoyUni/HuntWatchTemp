#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace DistanceReticles {
			class DistantInteractionTubeVisual : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.DistanceReticles", "DistantInteractionTubeVisual", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.TubeRenderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _tubeRenderer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tubeRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.TubeRenderer */
				void set__tubeRenderer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_tubeRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.TubePoint[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _tubePoints() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tubePoints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.TubePoint[] */
				void set__tubePoints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_tubePoints");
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
				template <typename T = void> T InitializeArcPoints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* linePoints) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeArcPoints", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](linePoints);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllDistantInteractionPolylineVisual(BNM::IL2CPP::Il2CppObject* interactor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllDistantInteractionPolylineVisual", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
				}
				
			};
		}
	}
}
