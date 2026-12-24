#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Util {
		class GraphTransform : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Util", "GraphTransform", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T identity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("identity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_identity(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("identity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T onlyTranslational() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onlyTranslational");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_onlyTranslational(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("onlyTranslational");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T isXY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isXY");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_isXY(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isXY");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T isXZ() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isXZ");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_isXZ(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isXZ");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Matrix4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T matrix() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("matrix");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Matrix4x4 */
			void set_matrix(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("matrix");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Matrix4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T inverseMatrix() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inverseMatrix");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Matrix4x4 */
			void set_inverseMatrix(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("inverseMatrix");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T up() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("up");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_up(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("up");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T translation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("translation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_translation(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("translation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T i3translation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("i3translation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Int3 */
			void set_i3translation(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("i3translation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Quaternion */
			template <typename T = BNM::Structures::Unity::Quaternion> T rotation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rotation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Quaternion */
			void set_rotation(BNM::Structures::Unity::Quaternion value) {
				static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("rotation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Quaternion */
			template <typename T = BNM::Structures::Unity::Quaternion> T inverseRotation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inverseRotation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Quaternion */
			void set_inverseRotation(BNM::Structures::Unity::Quaternion value) {
				static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("inverseRotation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Util.GraphTransform */
			template <typename T = Pathfinding::Util::GraphTransform*> static T identityTransform() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("identityTransform");
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Util.GraphTransform */
			static void set_identityTransform(Pathfinding::Util::GraphTransform* value) {
				static BNM::Field<Pathfinding::Util::GraphTransform*> __bnm__field__ = StaticClass().GetField("identityTransform");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T WorldUpAtGraphPosition(BNM::Structures::Unity::Vector3 point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WorldUpAtGraphPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T MatrixIsTranslational(BNM::IL2CPP::Il2CppObject* matrix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatrixIsTranslational", 1);
				return __bnm__method__(matrix);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T Transform(BNM::Structures::Unity::Vector3 point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Transform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T TransformVector(BNM::Structures::Unity::Vector3 point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformVector", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Transform_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* arr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Transform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Transform_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* arr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Transform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arr);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T InverseTransform(BNM::Structures::Unity::Vector3 point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InverseTransform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			/* @brief Orig Type: Pathfinding.Int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T InverseTransform_1(BNM::IL2CPP::Il2CppObject* point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InverseTransform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InverseTransform_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* arr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InverseTransform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arr);
			}
			/* @brief Orig Type: Pathfinding.Util.GraphTransform */
			template <typename T = Pathfinding::Util::GraphTransform*> static T op_Multiply(Pathfinding::Util::GraphTransform* lhs, BNM::IL2CPP::Il2CppObject* rhs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Multiply", 2);
				return __bnm__method__(lhs, rhs);
			}
			/* @brief Orig Type: Pathfinding.Util.GraphTransform */
			template <typename T = Pathfinding::Util::GraphTransform*> static T op_Multiply_1(BNM::IL2CPP::Il2CppObject* lhs, Pathfinding::Util::GraphTransform* rhs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Multiply", 2);
				return __bnm__method__(lhs, rhs);
			}
			/* @brief Orig Type: UnityEngine.Bounds */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Transform_3(BNM::IL2CPP::Il2CppObject* bounds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Transform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bounds);
			}
			/* @brief Orig Type: UnityEngine.Bounds */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T InverseTransform_3(BNM::IL2CPP::Il2CppObject* bounds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InverseTransform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bounds);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T Pathfinding_Util_IMovementPlane_ToPlane(BNM::Structures::Unity::Vector3 point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.Util.IMovementPlane.ToPlane", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T Pathfinding_Util_IMovementPlane_ToPlane_1(BNM::Structures::Unity::Vector3 point, BNM::IL2CPP::Il2CppObject** elevation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.Util.IMovementPlane.ToPlane", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, elevation);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T Pathfinding_Util_IMovementPlane_ToWorld(BNM::Structures::Unity::Vector2 point, float elevation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.Util.IMovementPlane.ToWorld", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, elevation);
			}
			
		};
	}
}
