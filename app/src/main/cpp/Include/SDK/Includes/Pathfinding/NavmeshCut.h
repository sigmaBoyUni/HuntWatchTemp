#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class NavmeshCut : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "NavmeshCut", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.NavmeshCut/MeshType */
		template <typename T = int> T type() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("type");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.NavmeshCut/MeshType */
		void set_type(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("type");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T mesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Mesh */
		void set_mesh(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T rectangleSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rectangleSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_rectangleSize(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("rectangleSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T circleRadius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("circleRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_circleRadius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("circleRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T circleResolution() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("circleResolution");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_circleResolution(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("circleResolution");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T height() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("height");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_height(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("height");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T meshScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("meshScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_meshScale(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("meshScale");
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
		/* @brief Orig Type: System.Single */
		template <typename T = float> T updateDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updateDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_updateDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("updateDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isDual() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isDual");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isDual(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isDual");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T cutsAddedGeom() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cutsAddedGeom");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_cutsAddedGeom(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("cutsAddedGeom");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T updateRotationDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updateRotationDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_updateRotationDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("updateRotationDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T useRotationAndScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useRotationAndScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_useRotationAndScale(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useRotationAndScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3[][] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T contours() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("contours");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3[][] */
		void set_contours(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("contours");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T tr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_tr(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T lastMesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Mesh */
		void set_lastMesh(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lastMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T lastPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_lastPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("lastPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T lastRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_lastRotation(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("lastRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Pathfinding.Int2,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T edges() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("edges");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Pathfinding.Int2,System.Int32> */
		static void set_edges(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("edges");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T pointers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pointers");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Int32> */
		static void set_pointers(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pointers");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T GizmoColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GizmoColor");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		static void set_GizmoColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("GizmoColor");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ForceUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T RequiresUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequiresUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UsedForCut() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UsedForCut", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T NotifyUpdated() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyUpdated", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateMeshContour() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateMeshContour", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T GetBounds(BNM::IL2CPP::Il2CppObject* inverseTransform) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBounds", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inverseTransform);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetContour(void* /*GENERICTYPE*/ buffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetContour", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TransformBuffer(void* /*GENERICTYPE*/ buffer, bool reverse) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformBuffer", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, reverse);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmos() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetY(BNM::IL2CPP::Il2CppObject* transform) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetY", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transform);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmosSelected() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmosSelected", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
