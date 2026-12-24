#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class SortingHelpers

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "SortingHelpers", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractable,System.Single> */
					template <typename T = void* /*GENERICTYPE*/> static T s_InteractableDistanceSqrMap() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InteractableDistanceSqrMap");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractable,System.Single> */
					static void set_s_InteractableDistanceSqrMap(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_InteractableDistanceSqrMap");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Comparison`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					template <typename T = void* /*GENERICTYPE*/> static T s_InteractableDistanceComparison() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InteractableDistanceComparison");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Comparison`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					static void set_s_InteractableDistanceComparison(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_InteractableDistanceComparison");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T Sort(void* /*GENERICTYPE*/ hits, void* /*GENERICTYPE*/ comparer) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 2);
						return __bnm__method__(hits, comparer);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T Sort_1(void* /*GENERICTYPE*/ hits, void* /*GENERICTYPE*/ comparer, int count) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 3);
						return __bnm__method__(hits, comparer, count);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T SortByDistanceToInteractor(BNM::IL2CPP::Il2CppObject* interactor, void* /*GENERICTYPE*/ unsortedTargets, void* /*GENERICTYPE*/ results) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortByDistanceToInteractor", 3);
						return __bnm__method__(interactor, unsortedTargets, results);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T InteractableDistanceComparison(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableDistanceComparison", 2);
						return __bnm__method__(x, y);
					}
					
				};
			}
		}
	}
}
