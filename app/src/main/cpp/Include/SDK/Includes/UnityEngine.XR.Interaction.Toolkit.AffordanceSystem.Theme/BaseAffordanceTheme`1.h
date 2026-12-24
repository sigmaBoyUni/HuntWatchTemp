#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Theme {
						class BaseAffordanceTheme$1 : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme", "BaseAffordanceTheme`1", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: Unity.XR.CoreUtils.Datums.AnimationCurveDatumProperty */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_StateAnimationCurve() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StateAnimationCurve");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: Unity.XR.CoreUtils.Datums.AnimationCurveDatumProperty */
							void set_m_StateAnimationCurve(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_StateAnimationCurve");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.AffordanceThemeData`1<T>> */
							template <typename T = void* /*GENERICTYPE*/> T m_List() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_List");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.AffordanceThemeData`1<T>> */
							void set_m_List(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_List");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: UnityEngine.AnimationCurve */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_animationCurve() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_animationCurve", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ValidateTheme() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateTheme", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.AffordanceThemeData`1<T> */
							template <typename T = void* /*GENERICTYPE*/> T GetAffordanceThemeDataForIndex(BNM::Types::byte stateIndex) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAffordanceThemeDataForIndex", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stateIndex);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SetAffordanceThemeDataList(void* /*GENERICTYPE*/ newList) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAffordanceThemeDataList", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newList);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T CopyFrom(void* /*GENERICTYPE*/ other) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFrom", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SetAnimationCurve(BNM::IL2CPP::Il2CppObject* newAnimationCurve) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAnimationCurve", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newAnimationCurve);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T Equals(void* /*GENERICTYPE*/ other) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T Equals_1(BNM::IL2CPP::Il2CppObject* obj) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
							}
							/* @brief Orig Type: System.Int32 */
							template <typename T = int> T GetHashCode() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							
						};
					}
				}
			}
		}
	}
}
