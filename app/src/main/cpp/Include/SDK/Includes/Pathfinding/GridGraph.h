#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class GridGraph : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "GridGraph", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.InspectorGridMode */
		template <typename T = int> T inspectorGridMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inspectorGridMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.InspectorGridMode */
		void set_inspectorGridMode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("inspectorGridMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.InspectorGridHexagonNodeSize */
		template <typename T = int> T inspectorHexagonSizeMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inspectorHexagonSizeMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.InspectorGridHexagonNodeSize */
		void set_inspectorHexagonSizeMode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("inspectorHexagonSizeMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T width() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("width");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_width(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("width");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T depth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("depth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_depth(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("depth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T aspectRatio() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("aspectRatio");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_aspectRatio(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("aspectRatio");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T isometricAngle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isometricAngle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_isometricAngle(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("isometricAngle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T StandardIsometricAngle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StandardIsometricAngle");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_StandardIsometricAngle(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("StandardIsometricAngle");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T StandardDimetricAngle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StandardDimetricAngle");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_StandardDimetricAngle(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("StandardDimetricAngle");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T uniformEdgeCosts() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uniformEdgeCosts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_uniformEdgeCosts(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("uniformEdgeCosts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T rotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_rotation(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("rotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T center() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("center");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_center(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("center");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T unclampedSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unclampedSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_unclampedSize(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("unclampedSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T nodeSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodeSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_nodeSize(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("nodeSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.GraphCollision */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T collision() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collision");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GraphCollision */
		void set_collision(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("collision");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxClimb() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxClimb");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxClimb(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxClimb");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxSlope() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxSlope");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxSlope(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxSlope");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T erodeIterations() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("erodeIterations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_erodeIterations(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("erodeIterations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T erosionUseTags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("erosionUseTags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_erosionUseTags(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("erosionUseTags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T erosionFirstTag() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("erosionFirstTag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_erosionFirstTag(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("erosionFirstTag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.NumNeighbours */
		template <typename T = int> T neighbours() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("neighbours");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.NumNeighbours */
		void set_neighbours(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("neighbours");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T cutCorners() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cutCorners");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_cutCorners(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("cutCorners");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T penaltyPositionOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("penaltyPositionOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_penaltyPositionOffset(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("penaltyPositionOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T penaltyPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("penaltyPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_penaltyPosition(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("penaltyPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T penaltyPositionFactor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("penaltyPositionFactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_penaltyPositionFactor(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("penaltyPositionFactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T penaltyAngle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("penaltyAngle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_penaltyAngle(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("penaltyAngle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T penaltyAngleFactor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("penaltyAngleFactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_penaltyAngleFactor(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("penaltyAngleFactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T penaltyAnglePower() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("penaltyAnglePower");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_penaltyAnglePower(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("penaltyAnglePower");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T useJumpPointSearch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useJumpPointSearch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_useJumpPointSearch(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useJumpPointSearch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T showMeshOutline() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("showMeshOutline");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_showMeshOutline(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("showMeshOutline");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T showNodeConnections() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("showNodeConnections");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_showNodeConnections(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("showNodeConnections");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T showMeshSurface() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("showMeshSurface");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_showMeshSurface(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("showMeshSurface");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.GridGraph/TextureData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T textureData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textureData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GridGraph/TextureData */
		void set_textureData(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("textureData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T $size$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$size$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_$size$(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("$size$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T neighbourOffsets() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("neighbourOffsets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_neighbourOffsets(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("neighbourOffsets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T neighbourCosts() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("neighbourCosts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32[] */
		void set_neighbourCosts(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("neighbourCosts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T neighbourXOffsets() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("neighbourXOffsets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_neighbourXOffsets(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("neighbourXOffsets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T neighbourZOffsets() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("neighbourZOffsets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_neighbourZOffsets(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("neighbourZOffsets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T hexagonNeighbourIndices() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hexagonNeighbourIndices");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		static void set_hexagonNeighbourIndices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("hexagonNeighbourIndices");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T getNearestForceOverlap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("getNearestForceOverlap");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_getNearestForceOverlap(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("getNearestForceOverlap");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.GridNodeBase[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T nodes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GridNodeBase[] */
		void set_nodes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("nodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Util.GraphTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $transform$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$transform$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Util.GraphTransform */
		void set_$transform$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$transform$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FixedPrecisionScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FixedPrecisionScale");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_FixedPrecisionScale(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FixedPrecisionScale");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DestroyAllNodes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyAllNodes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveGridGraphFromStatic() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveGridGraphFromStatic", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_uniformWidthDepthGrid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uniformWidthDepthGrid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_LayerCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayerCount", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T CountNodes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CountNodes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetNodes(void* /*GENERICTYPE*/ action) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_useRaycastNormal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useRaycastNormal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T get_size() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_size", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_size(BNM::Structures::Unity::Vector2 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_size", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: Pathfinding.Util.GraphTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_transform() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_transform", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_transform(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_transform", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_is2D() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_is2D", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_is2D(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_is2D", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RelocateNodes(BNM::IL2CPP::Il2CppObject* deltaMatrix) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RelocateNodes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deltaMatrix);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RelocateNodes_1(BNM::Structures::Unity::Vector3 center, BNM::Structures::Unity::Quaternion rotation, float nodeSize, float aspectRatio, float isometricAngle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RelocateNodes", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](center, rotation, nodeSize, aspectRatio, isometricAngle);
		}
		/* @brief Orig Type: Pathfinding.Int3 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GraphPointToWorld(int x, int z, float height) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GraphPointToWorld", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z, height);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ConvertHexagonSizeToNodeSize(int mode, float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertHexagonSizeToNodeSize", 2);
			return __bnm__method__(mode, $value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ConvertNodeSizeToHexagonSize(int mode, float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertNodeSizeToHexagonSize", 2);
			return __bnm__method__(mode, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Width() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Width", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Width(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Width", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Depth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Depth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Depth(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Depth", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T GetConnectionCost(int dir) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConnectionCost", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dir);
		}
		/* @brief Orig Type: Pathfinding.GridNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNodeConnection(BNM::IL2CPP::Il2CppObject* node, int dir) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodeConnection", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, dir);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasNodeConnection(BNM::IL2CPP::Il2CppObject* node, int dir) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasNodeConnection", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, dir);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetNodeConnection(BNM::IL2CPP::Il2CppObject* node, int dir, bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNodeConnection", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, dir, $value);
		}
		/* @brief Orig Type: Pathfinding.GridNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNodeConnection_1(int index, int x, int z, int dir) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodeConnection", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, x, z, dir);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetNodeConnection_1(int index, int x, int z, int dir, bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNodeConnection", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, x, z, dir, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasNodeConnection_1(int index, int x, int z, int dir) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasNodeConnection", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, x, z, dir);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetGridShape(int shape) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGridShape", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shape);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetDimensions(int width, int depth, float nodeSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDimensions", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](width, depth, nodeSize);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateSizeFromWidthDepth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSizeFromWidthDepth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GenerateMatrix() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateMatrix", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateTransform() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTransform", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Pathfinding.Util.GraphTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CalculateTransform() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateTransform", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateDimensions(BNM::IL2CPP::Il2CppObject** width, BNM::IL2CPP::Il2CppObject** depth, BNM::IL2CPP::Il2CppObject** nodeSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateDimensions", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](width, depth, nodeSize);
		}
		/* @brief Orig Type: Pathfinding.NNInfoInternal */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNearest(BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* constraint, BNM::IL2CPP::Il2CppObject* hint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNearest", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, constraint, hint);
		}
		/* @brief Orig Type: Pathfinding.GridNodeBase */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNearestFromGraphSpace(BNM::Structures::Unity::Vector3 positionGraphSpace) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNearestFromGraphSpace", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](positionGraphSpace);
		}
		/* @brief Orig Type: Pathfinding.NNInfoInternal */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNearestForce(BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* constraint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNearestForce", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, constraint);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetUpOffsetsAndCosts() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUpOffsetsAndCosts", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Pathfinding.Progress> */
		template <typename T = void* /*GENERICTYPE*/> T ScanInternal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanInternal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateNodePositionCollision(BNM::IL2CPP::Il2CppObject* node, int x, int z, bool resetPenalty) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateNodePositionCollision", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, x, z, resetPenalty);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecalculateCell(int x, int z, bool resetPenalties, bool resetTags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecalculateCell", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z, resetPenalties, resetTags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ErosionAnyFalseConnections(BNM::IL2CPP::Il2CppObject* baseNode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ErosionAnyFalseConnections", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](baseNode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ErodeNode(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ErodeNode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ErodeNodeWithTagsInit(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ErodeNodeWithTagsInit", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ErodeNodeWithTags(BNM::IL2CPP::Il2CppObject* node, int iteration) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ErodeNodeWithTags", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, iteration);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ErodeWalkableArea() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ErodeWalkableArea", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ErodeWalkableArea_1(int xmin, int zmin, int xmax, int zmax) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ErodeWalkableArea", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](xmin, zmin, xmax, zmax);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsValidConnection(BNM::IL2CPP::Il2CppObject* node1, BNM::IL2CPP::Il2CppObject* node2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidConnection", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node1, node2);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateConnectionsForCellAndNeighbours(int x, int z) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateConnectionsForCellAndNeighbours", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CalculateConnections(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateConnections", 1);
			return __bnm__method__(node);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateConnections_1(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateConnections", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateConnections_2(int x, int z, BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateConnections", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z, node);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateConnections_3(int x, int z) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateConnections", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmos(BNM::IL2CPP::Il2CppObject* gizmos, bool drawNodes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gizmos, drawNodes);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateNavmeshSurfaceVisualization(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nodes, int nodeCount, BNM::IL2CPP::Il2CppObject* helper) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNavmeshSurfaceVisualization", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nodes, nodeCount, helper);
		}
		/* @brief Orig Type: Pathfinding.IntRect */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRectFromBounds(BNM::IL2CPP::Il2CppObject* bounds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRectFromBounds", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bounds);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T GetNodesInArea(BNM::IL2CPP::Il2CppObject* bounds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodesInArea", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bounds);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T GetNodesInArea_1(BNM::IL2CPP::Il2CppObject* shape) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodesInArea", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shape);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T GetNodesInArea_2(BNM::IL2CPP::Il2CppObject* bounds, BNM::IL2CPP::Il2CppObject* shape) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodesInArea", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bounds, shape);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T GetNodesInRegion(BNM::IL2CPP::Il2CppObject* bounds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodesInRegion", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bounds);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T GetNodesInRegion_1(BNM::IL2CPP::Il2CppObject* shape) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodesInRegion", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shape);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T GetNodesInRegion_2(BNM::IL2CPP::Il2CppObject* bounds, BNM::IL2CPP::Il2CppObject* shape) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodesInRegion", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bounds, shape);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T GetNodesInRegion_3(BNM::IL2CPP::Il2CppObject* rect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodesInRegion", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetNodesInRegion_4(BNM::IL2CPP::Il2CppObject* rect, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodesInRegion", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect, buffer);
		}
		/* @brief Orig Type: Pathfinding.GridNodeBase */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNode(int x, int z) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNode", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z);
		}
		/* @brief Orig Type: Pathfinding.GraphUpdateThreading */
		template <typename T = int> T Pathfinding_IUpdatableGraph_CanUpdateAsync(BNM::IL2CPP::Il2CppObject* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IUpdatableGraph.CanUpdateAsync", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IUpdatableGraph_UpdateAreaInit(BNM::IL2CPP::Il2CppObject* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IUpdatableGraph.UpdateAreaInit", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IUpdatableGraph_UpdateAreaPost(BNM::IL2CPP::Il2CppObject* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IUpdatableGraph.UpdateAreaPost", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateAffectedRegions(BNM::IL2CPP::Il2CppObject* o, BNM::IL2CPP::Il2CppObject** originalRect, BNM::IL2CPP::Il2CppObject** affectRect, BNM::IL2CPP::Il2CppObject** physicsRect, BNM::IL2CPP::Il2CppObject** willChangeWalkability, BNM::IL2CPP::Il2CppObject** erosion) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateAffectedRegions", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o, originalRect, affectRect, physicsRect, willChangeWalkability, erosion);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IUpdatableGraph_UpdateArea(BNM::IL2CPP::Il2CppObject* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IUpdatableGraph.UpdateArea", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Linecast(BNM::Structures::Unity::Vector3 from, BNM::Structures::Unity::Vector3 to) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Linecast_1(BNM::Structures::Unity::Vector3 from, BNM::Structures::Unity::Vector3 to, BNM::IL2CPP::Il2CppObject* hint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to, hint);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Linecast_2(BNM::Structures::Unity::Vector3 from, BNM::Structures::Unity::Vector3 to, BNM::IL2CPP::Il2CppObject* hint, BNM::IL2CPP::Il2CppObject** hit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to, hint, hit);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T CrossMagnitude(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CrossMagnitude", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ClipLineSegmentToBounds(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, BNM::IL2CPP::Il2CppObject** outA, BNM::IL2CPP::Il2CppObject** outB) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClipLineSegmentToBounds", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, outA, outB);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Linecast_3(BNM::Structures::Unity::Vector3 from, BNM::Structures::Unity::Vector3 to, BNM::IL2CPP::Il2CppObject* hint, BNM::IL2CPP::Il2CppObject** hit, void* /*GENERICTYPE*/ trace) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to, hint, hit, trace);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Linecast_4(BNM::Structures::Unity::Vector3 from, BNM::Structures::Unity::Vector3 to, BNM::IL2CPP::Il2CppObject** hit, void* /*GENERICTYPE*/ trace, void* /*GENERICTYPE*/ filter) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to, hit, trace, filter);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T SnappedLinecast(BNM::Structures::Unity::Vector3 from, BNM::Structures::Unity::Vector3 to, BNM::IL2CPP::Il2CppObject* hint, BNM::IL2CPP::Il2CppObject** hit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SnappedLinecast", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to, hint, hit);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Linecast_5(BNM::IL2CPP::Il2CppObject* fromNode, BNM::IL2CPP::Il2CppObject* toNode, void* /*GENERICTYPE*/ filter) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fromNode, toNode, filter);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Linecast_6(BNM::Structures::Unity::Vector3 from, BNM::Structures::Unity::Vector3 to, BNM::IL2CPP::Il2CppObject** hit, void* /*GENERICTYPE*/ trace, void* /*GENERICTYPE*/ filter) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to, hit, trace, filter);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Linecast_7(BNM::IL2CPP::Il2CppObject* fromNode, BNM::Structures::Unity::Vector2 normalizedFromPoint, BNM::IL2CPP::Il2CppObject* toNode, BNM::Structures::Unity::Vector2 normalizedToPoint, BNM::IL2CPP::Il2CppObject** hit, void* /*GENERICTYPE*/ trace, void* /*GENERICTYPE*/ filter, bool continuePastEnd) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fromNode, normalizedFromPoint, toNode, normalizedToPoint, hit, trace, filter, continuePastEnd);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Linecast_8(BNM::IL2CPP::Il2CppObject* fromNode, BNM::IL2CPP::Il2CppObject* fixedNormalizedFromPoint, BNM::IL2CPP::Il2CppObject* toNode, BNM::IL2CPP::Il2CppObject* fixedNormalizedToPoint, BNM::IL2CPP::Il2CppObject** hit, void* /*GENERICTYPE*/ trace, void* /*GENERICTYPE*/ filter, bool continuePastEnd) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fromNode, fixedNormalizedFromPoint, toNode, fixedNormalizedToPoint, hit, trace, filter, continuePastEnd);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CheckConnection(BNM::IL2CPP::Il2CppObject* node, int dir) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckConnection", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, dir);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SerializeExtraInfo(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeExtraInfo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeserializeExtraInfo(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeExtraInfo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeserializeSettingsCompatibility(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeSettingsCompatibility", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PostDeserialization(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostDeserialization", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		
	};
}
