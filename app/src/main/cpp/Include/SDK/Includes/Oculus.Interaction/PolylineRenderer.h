#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class PolylineRenderer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "PolylineRenderer", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Vector4[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _positions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_positions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector4[] */
			void set__positions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_positions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _positionsNeedUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_positionsNeedUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__positionsNeedUpdate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_positionsNeedUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _colors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color[] */
			void set__colors(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_colors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _colorsNeedUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colorsNeedUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__colorsNeedUpdate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_colorsNeedUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Bounds */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _bounds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Bounds */
			void set__bounds(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_bounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Mesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _baseMesh() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_baseMesh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Mesh */
			void set__baseMesh(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_baseMesh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _material() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_material");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Material */
			void set__material(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_material");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _renderSinglePass() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renderSinglePass");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__renderSinglePass(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_renderSinglePass");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.ComputeBuffer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _positionBuffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_positionBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.ComputeBuffer */
			void set__positionBuffer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_positionBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.ComputeBuffer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _colorBuffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colorBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.ComputeBuffer */
			void set__colorBuffer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_colorBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.ComputeBuffer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _argsBuffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_argsBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.ComputeBuffer */
			void set__argsBuffer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_argsBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _argsData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_argsData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32[] */
			void set__argsData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_argsData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _positionBufferShaderID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_positionBufferShaderID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__positionBufferShaderID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_positionBufferShaderID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _colorBufferShaderID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colorBufferShaderID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__colorBufferShaderID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_colorBufferShaderID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _localToWorldShaderID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_localToWorldShaderID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__localToWorldShaderID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_localToWorldShaderID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _scaleShaderID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_scaleShaderID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__scaleShaderID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_scaleShaderID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _maxLineCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxLineCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__maxLineCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_maxLineCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Matrix4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _matrix() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_matrix");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Matrix4x4 */
			void set__matrix(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_matrix");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _lineScaleFactor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lineScaleFactor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__lineScaleFactor(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_lineScaleFactor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Copies() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Copies", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_BufferSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BufferSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_LineScaleFactor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LineScaleFactor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_LineScaleFactor(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LineScaleFactor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Cleanup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cleanup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetLines(void* /*GENERICTYPE*/ positions, BNM::Structures::Unity::Color color) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLines", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](positions, color);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetLines_1(void* /*GENERICTYPE*/ positions, void* /*GENERICTYPE*/ colors, int maxCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLines", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](positions, colors, maxCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetPositions(int count, void* /*GENERICTYPE*/ positions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPositions", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](count, positions);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetColors(int count, void* /*GENERICTYPE*/ colors) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColors", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](count, colors);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetColor(int count, BNM::Structures::Unity::Color color) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColor", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](count, color);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDrawCount(int c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDrawCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PrepareColorBuffer(int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareColorBuffer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RenderLines() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RenderLines", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetTransform(BNM::IL2CPP::Il2CppObject* transform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTransform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transform);
			}
			
		};
	}
}
