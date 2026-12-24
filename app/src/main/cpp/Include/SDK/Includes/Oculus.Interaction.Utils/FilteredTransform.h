#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Utils {
			class FilteredTransform : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Utils", "FilteredTransform", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _sourceTransform() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sourceTransform");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__sourceTransform(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_sourceTransform");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _filterPosition() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_filterPosition");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__filterPosition(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_filterPosition");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.OneEuroFilterPropertyBlock */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _positionFilterProperties() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_positionFilterProperties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.OneEuroFilterPropertyBlock */
				void set__positionFilterProperties(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_positionFilterProperties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _filterRotation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_filterRotation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__filterRotation(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_filterRotation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.OneEuroFilterPropertyBlock */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _rotationFilterProperties() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rotationFilterProperties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.OneEuroFilterPropertyBlock */
				void set__rotationFilterProperties(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rotationFilterProperties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IOneEuroFilter`1<UnityEngine.Vector3> */
				template <typename T = void* /*GENERICTYPE*/> T _positionFilter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_positionFilter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IOneEuroFilter`1<UnityEngine.Vector3> */
				void set__positionFilter(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_positionFilter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IOneEuroFilter`1<UnityEngine.Quaternion> */
				template <typename T = void* /*GENERICTYPE*/> T _rotationFilter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rotationFilter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IOneEuroFilter`1<UnityEngine.Quaternion> */
				void set__rotationFilter(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_rotationFilter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllFilteredTransform(BNM::IL2CPP::Il2CppObject* sourceTransform) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllFilteredTransform", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceTransform);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectSourceTransform(BNM::IL2CPP::Il2CppObject* sourceTransform) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSourceTransform", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceTransform);
				}
				
			};
		}
	}
}
