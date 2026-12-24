#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		namespace Rigid {
			class Hull : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Technie.PhysicsCreator.Rigid", "Hull", BNM::Image("TechniePhysicsCreator.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T name() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_name(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("name");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isVisible() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isVisible");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_isVisible(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isVisible");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.HullType */
				template <typename T = int> T type() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("type");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.HullType */
				void set_type(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("type");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T colour() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colour");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_colour(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("colour");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.PhysicMaterial */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T material() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("material");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.PhysicMaterial */
				void set_material(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("material");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T enableInflation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableInflation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_enableInflation(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableInflation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T inflationAmount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inflationAmount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_inflationAmount(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("inflationAmount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.BoxFitMethod */
				template <typename T = int> T boxFitMethod() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("boxFitMethod");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.BoxFitMethod */
				void set_boxFitMethod(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("boxFitMethod");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isTrigger() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isTrigger");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_isTrigger(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isTrigger");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isChildCollider() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isChildCollider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_isChildCollider(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isChildCollider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T selectedFaces() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("selectedFaces");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
				void set_selectedFaces(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("selectedFaces");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
				template <typename T = void* /*GENERICTYPE*/> T cachedTriangleVertices() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedTriangleVertices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
				void set_cachedTriangleVertices(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("cachedTriangleVertices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Mesh */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T collisionMesh() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collisionMesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Mesh */
				void set_collisionMesh(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("collisionMesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.BoxDef */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T collisionBox() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collisionBox");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.BoxDef */
				void set_collisionBox(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("collisionBox");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.Sphere */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T collisionSphere() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collisionSphere");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.Sphere */
				void set_collisionSphere(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("collisionSphere");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Mesh */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T faceCollisionMesh() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("faceCollisionMesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Mesh */
				void set_faceCollisionMesh(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("faceCollisionMesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T faceBoxCenter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("faceBoxCenter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_faceBoxCenter(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("faceBoxCenter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T faceBoxSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("faceBoxSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_faceBoxSize(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("faceBoxSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> T faceAsBoxRotation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("faceAsBoxRotation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Quaternion */
				void set_faceAsBoxRotation(BNM::Structures::Unity::Quaternion value) {
					static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("faceAsBoxRotation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.CapsuleDef */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T collisionCapsule() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collisionCapsule");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.CapsuleDef */
				void set_collisionCapsule(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("collisionCapsule");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Mesh[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T autoMeshes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("autoMeshes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Mesh[] */
				void set_autoMeshes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("autoMeshes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T hasColliderError() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasColliderError");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_hasColliderError(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasColliderError");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T numColliderFaces() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numColliderFaces");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_numColliderFaces(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("numColliderFaces");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T noInputError() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("noInputError");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_noInputError(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("noInputError");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Name() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_NumSelectedTriangles() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NumSelectedTriangles", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector3[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_CachedTriangleVertices() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CachedTriangleVertices", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CachedTriangleVertices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CachedTriangleVertices", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Destroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ContainsAutoMesh(BNM::IL2CPP::Il2CppObject* m) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsAutoMesh", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsTriangleSelected(int triIndex, BNM::IL2CPP::Il2CppObject* renderer, BNM::IL2CPP::Il2CppObject* targetMesh) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTriangleSelected", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triIndex, renderer, targetMesh);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetSelectedFaces() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSelectedFaces", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearSelectedFaces() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearSelectedFaces", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddToSelection(int newTriangleIndex, BNM::IL2CPP::Il2CppObject* srcMesh) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToSelection", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newTriangleIndex, srcMesh);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveFromSelection(int existingTriangleIndex, BNM::IL2CPP::Il2CppObject* srcMesh) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFromSelection", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](existingTriangleIndex, srcMesh);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetSelectedFaces(void* /*GENERICTYPE*/ newSelectedFaceIndices, BNM::IL2CPP::Il2CppObject* srcMesh) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSelectedFaces", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newSelectedFaceIndices, srcMesh);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetSelectedFaceIndex(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSelectedFaceIndex", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FindConvexHull(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshIndices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** hullVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** hullIndices, bool showErrorInLog) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindConvexHull", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](meshVertices, meshIndices, hullVertices, hullIndices, showErrorInLog);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.Triangle> */
				template <typename T = void* /*GENERICTYPE*/> T FindSelectedTriangles(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshIndices) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSelectedTriangles", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](meshVertices, meshIndices);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FindTriangles(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshIndices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** hullVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** hullIndices) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindTriangles", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](meshVertices, meshIndices, hullVertices, hullIndices);
				}
				/* @brief Orig Type: UnityEngine.Vector3[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetSelectedVertices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshIndices) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSelectedVertices", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](meshVertices, meshIndices);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateCollisionMesh(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshIndices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* autoHulls, float faceThickness) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateCollisionMesh", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](meshVertices, meshIndices, autoHulls, faceThickness);
				}
				/* @brief Orig Type: UnityEngine.Vector3[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ExtractUniqueVertices(Technie::PhysicsCreator::Rigid::Hull* hull, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshIndices) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractUniqueVertices", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hull, meshVertices, meshIndices);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Contains(void* /*GENERICTYPE*/ list, BNM::Structures::Unity::Vector3 p) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 2);
					return __bnm__method__(list, p);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateConvexHull(Technie::PhysicsCreator::Rigid::Hull* hull, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshIndices, BNM::IL2CPP::Il2CppObject* destMesh) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateConvexHull", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hull, meshVertices, meshIndices, destMesh);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateFace(Technie::PhysicsCreator::Rigid::Hull* hull, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshIndices, float faceThickness) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateFace", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hull, meshVertices, meshIndices, faceThickness);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T CalcRequiredArea(float angleDeg, BNM::Structures::Unity::Vector3 primaryAxis, BNM::Structures::Unity::Vector3 primaryUp, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices, BNM::IL2CPP::Il2CppObject** min, BNM::IL2CPP::Il2CppObject** max, BNM::IL2CPP::Il2CppObject** outBasis) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcRequiredArea", 7);
					return __bnm__method__(angleDeg, primaryAxis, primaryUp, vertices, min, max, outBasis);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T CalcPrimaryAxis(Technie::PhysicsCreator::Rigid::Hull* hull, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshIndices, bool snapToAxies) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcPrimaryAxis", 4);
					return __bnm__method__(hull, meshVertices, meshIndices, snapToAxies);
				}
				
			};
		}
	}
}
