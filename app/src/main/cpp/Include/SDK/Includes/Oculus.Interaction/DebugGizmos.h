#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class DebugGizmos : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "DebugGizmos", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector4> */
			template <typename T = void* /*GENERICTYPE*/> T _points() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_points");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector4> */
			void set__points(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_points");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Color> */
			template <typename T = void* /*GENERICTYPE*/> T _colors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Color> */
			void set__colors(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_colors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _index() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__index(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _addedSegmentSinceLastUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_addedSegmentSinceLastUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__addedSegmentSinceLastUpdate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_addedSegmentSinceLastUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.DebugGizmos */
			template <typename T = Oculus::Interaction::DebugGizmos*> static T _root() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_root");
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.DebugGizmos */
			static void set__root(Oculus::Interaction::DebugGizmos* value) {
				static BNM::Field<Oculus::Interaction::DebugGizmos*> __bnm__field__ = StaticClass().GetField("_root");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.PolylineRenderer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _polylineRenderer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_polylineRenderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.PolylineRenderer */
			void set__polylineRenderer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_polylineRenderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T _renderSinglePass() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renderSinglePass");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set__renderSinglePass(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_renderSinglePass");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> static T Color() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Color");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			static void set_Color(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("Color");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T LineWidth() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LineWidth");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_LineWidth(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("LineWidth");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T CUBE_POINTS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CUBE_POINTS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.IReadOnlyList`1<UnityEngine.Vector3> */
			static void set_CUBE_POINTS(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("CUBE_POINTS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> static T CUBE_SEGMENTS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CUBE_SEGMENTS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.IReadOnlyList`1<System.Int32> */
			static void set_CUBE_SEGMENTS(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("CUBE_SEGMENTS");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Oculus.Interaction.DebugGizmos */
			template <typename T = Oculus::Interaction::DebugGizmos*> static T get_Root() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Root", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.PolylineRenderer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Renderer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Renderer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearSegments() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearSegments", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RenderSegments() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RenderSegments", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LateUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddSegment(BNM::Structures::Unity::Vector3 p0, BNM::Structures::Unity::Vector3 p1, float width, BNM::Structures::Unity::Color color0, BNM::Structures::Unity::Color color1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSegment", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p0, p1, width, color0, color1);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_RenderSinglePass() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RenderSinglePass", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_RenderSinglePass(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RenderSinglePass", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DrawPoint(BNM::Structures::Unity::Vector3 p0, BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawPoint", 2);
				return __bnm__method__(p0, t);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DrawLine(BNM::Structures::Unity::Vector3 p0, BNM::Structures::Unity::Vector3 p1, BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawLine", 3);
				return __bnm__method__(p0, p1, t);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DrawWireCube(BNM::Structures::Unity::Vector3 center, float size, BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawWireCube", 3);
				return __bnm__method__(center, size, t);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DrawAxis(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Quaternion rotation, float size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawAxis", 3);
				return __bnm__method__(position, rotation, size);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DrawAxis_1(BNM::IL2CPP::Il2CppObject* pose, float size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawAxis", 2);
				return __bnm__method__(pose, size);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DrawAxis_2(BNM::IL2CPP::Il2CppObject* t, float size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawAxis", 2);
				return __bnm__method__(t, size);
			}
			
		};
	}
}
