#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_AgglomerativeClustering : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_AgglomerativeClustering", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MB3_AgglomerativeClustering/item_s> */
				template <typename T = void* /*GENERICTYPE*/> T items() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("items");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MB3_AgglomerativeClustering/item_s> */
				void set_items(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("items");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB3_AgglomerativeClustering/ClusterNode[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T clusters() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clusters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB3_AgglomerativeClustering/ClusterNode[] */
				void set_clusters(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("clusters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T wasCanceled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wasCanceled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_wasCanceled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("wasCanceled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MAX_PRIORITY_Q_SIZE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MAX_PRIORITY_Q_SIZE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MAX_PRIORITY_Q_SIZE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MAX_PRIORITY_Q_SIZE");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T euclidean_distance(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("euclidean_distance", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T agglomerate(BNM::IL2CPP::Il2CppObject* progFunc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("agglomerate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progFunc);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _RefillPriorityQWithSome(void* /*GENERICTYPE*/ pq, void* /*GENERICTYPE*/ unclustered, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* clusters, BNM::IL2CPP::Il2CppObject* progFunc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_RefillPriorityQWithSome", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pq, unclustered, clusters, progFunc);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T TestRun(void* /*GENERICTYPE*/ gos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestRun", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Main() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Main", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: T */
				template <typename T = void*> static T NthSmallestElement(void* /*GENERICTYPE*/ array, int n) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NthSmallestElement", 2);
					return __bnm__method__(array, n);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T QuickSelectSmallest(void* /*GENERICTYPE*/ input, int n) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QuickSelectSmallest", 2);
					return __bnm__method__(input, n);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T QuickSelectPartition(void* /*GENERICTYPE*/ array, int startIndex, int endIndex, int pivotIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QuickSelectPartition", 4);
					return __bnm__method__(array, startIndex, endIndex, pivotIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Swap(void* /*GENERICTYPE*/ array, int index1, int index2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Swap", 3);
					return __bnm__method__(array, index1, index2);
				}
				
			};
		}
	}
}
