#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_KMeansClustering : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_KMeansClustering", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MB3_KMeansClustering/DataPoint> */
				template <typename T = void* /*GENERICTYPE*/> T _normalizedDataToCluster() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_normalizedDataToCluster");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MB3_KMeansClustering/DataPoint> */
				void set__normalizedDataToCluster(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_normalizedDataToCluster");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _clusters() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_clusters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3[] */
				void set__clusters(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_clusters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _numberOfClusters() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_numberOfClusters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__numberOfClusters(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_numberOfClusters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitializeCentroids() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeCentroids", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UpdateDataPointMeans(bool force) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDataPointMeans", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](force);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AnyAreEmpty(void* /*GENERICTYPE*/ data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AnyAreEmpty", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UpdateClusterMembership() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateClusterMembership", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T ElucidanDistance(BNM::IL2CPP::Il2CppObject* dataPoint, BNM::Structures::Unity::Vector3 mean) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ElucidanDistance", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dataPoint, mean);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T MinIndex(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* distances) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MinIndex", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](distances);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Renderer> */
				template <typename T = void* /*GENERICTYPE*/> T GetCluster(int idx, BNM::IL2CPP::Il2CppObject** mean, BNM::IL2CPP::Il2CppObject** size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCluster", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](idx, mean, size);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Cluster() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cluster", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
