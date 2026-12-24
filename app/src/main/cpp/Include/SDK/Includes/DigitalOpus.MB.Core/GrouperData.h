#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class GrouperData : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "GrouperData", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T clusterOnLMIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clusterOnLMIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_clusterOnLMIndex(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("clusterOnLMIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T clusterByLODLevel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clusterByLODLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_clusterByLODLevel(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("clusterByLODLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T origin() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("origin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_origin(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("origin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T cellSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cellSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_cellSize(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("cellSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T pieNumSegments() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pieNumSegments");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_pieNumSegments(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("pieNumSegments");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T pieAxis() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pieAxis");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_pieAxis(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("pieAxis");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T ringSpacing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ringSpacing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_ringSpacing(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("ringSpacing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T combineSegmentsInInnermostRing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("combineSegmentsInInnermostRing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_combineSegmentsInInnermostRing(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("combineSegmentsInInnermostRing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T height() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("height");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_height(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("height");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T maxDistBetweenClusters() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxDistBetweenClusters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_maxDistBetweenClusters(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxDistBetweenClusters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T includeCellsWithOnlyOneRenderer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("includeCellsWithOnlyOneRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_includeCellsWithOnlyOneRenderer(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("includeCellsWithOnlyOneRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
