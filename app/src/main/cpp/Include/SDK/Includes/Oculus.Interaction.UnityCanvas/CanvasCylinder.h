#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace UnityCanvas {
			class CanvasCylinder : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.UnityCanvas", "CanvasCylinder", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MIN_RESOLUTION() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MIN_RESOLUTION");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MIN_RESOLUTION(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MIN_RESOLUTION");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Cylinder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _cylinder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cylinder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Cylinder */
				void set__cylinder(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cylinder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.CylinderOrientation */
				template <typename T = int> T _orientation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_orientation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.CylinderOrientation */
				void set__orientation(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_orientation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.UnityCanvas.CanvasCylinder/MeshGenerationSettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _meshGeneration() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_meshGeneration");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.UnityCanvas.CanvasCylinder/MeshGenerationSettings */
				void set__meshGeneration(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_meshGeneration");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $ArcDegrees$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ArcDegrees$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$ArcDegrees$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$ArcDegrees$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $Rotation$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Rotation$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$Rotation$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$Rotation$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $Bottom$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Bottom$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$Bottom$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$Bottom$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $Top$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Top$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$Top$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$Top$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Radius() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Radius", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Cylinder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Cylinder() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Cylinder", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_ArcDegrees() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ArcDegrees", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ArcDegrees(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ArcDegrees", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Rotation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Rotation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Rotation(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Rotation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Bottom() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Bottom", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Bottom(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Bottom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Top() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Top", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Top(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Top", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_CylinderRelativeScale() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CylinderRelativeScale", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetCylinderSegment(BNM::IL2CPP::Il2CppObject** segment) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCylinderSegment", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](segment);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateImposter() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateImposter", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T MeshInverseTransform(BNM::Structures::Unity::Vector3 localPosition) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MeshInverseTransform", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](localPosition);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateMesh(BNM::IL2CPP::Il2CppObject** verts, BNM::IL2CPP::Il2CppObject** tris, BNM::IL2CPP::Il2CppObject** uvs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateMesh", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](verts, tris, uvs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateMeshPosition() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMeshPosition", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T GetWorldSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWorldSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateCurvedPlane() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCurvedPlane", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllCanvasCylinder(BNM::IL2CPP::Il2CppObject* canvasRenderTexture, BNM::IL2CPP::Il2CppObject* meshFilter, BNM::IL2CPP::Il2CppObject* cylinder, int orientation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllCanvasCylinder", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canvasRenderTexture, meshFilter, cylinder, orientation);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectCylinder(BNM::IL2CPP::Il2CppObject* cylinder) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectCylinder", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cylinder);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOrientation(int orientation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOrientation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](orientation);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Startb__28_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__28_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector2Int */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GenerateMeshg__GetClampedResolution$31_0(float arcMax, float axisMax, BNM::IL2CPP::Il2CppObject* _) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<GenerateMesh>g__GetClampedResolution|31_0", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arcMax, axisMax, _);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T GenerateMeshg__GetCurvedPoint$31_1(float u, float v, BNM::IL2CPP::Il2CppObject* _) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<GenerateMesh>g__GetCurvedPoint|31_1", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](u, v, _);
				}
				
			};
		}
	}
}
