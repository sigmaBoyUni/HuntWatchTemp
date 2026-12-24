#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Samples {
			class ListSnapPoseDelegateRoundedBoxVisual : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Samples", "ListSnapPoseDelegateRoundedBoxVisual", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.ListSnapPoseDelegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _listSnapPoseDelegate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_listSnapPoseDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.ListSnapPoseDelegate */
				void set__listSnapPoseDelegate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_listSnapPoseDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.RoundedBoxProperties */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _properties() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_properties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.RoundedBoxProperties */
				void set__properties(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_properties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.SnapInteractable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _snapInteractable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_snapInteractable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.SnapInteractable */
				void set__snapInteractable(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_snapInteractable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _minSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_minSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__minSize(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_minSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.ProgressCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _curve() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_curve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.ProgressCurve */
				void set__curve(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_curve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _targetWidth() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_targetWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__targetWidth(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_targetWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _startWidth() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_startWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__startWidth(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_startWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LateUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
