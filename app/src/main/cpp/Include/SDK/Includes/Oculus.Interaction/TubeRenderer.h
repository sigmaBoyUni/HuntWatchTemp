#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class TubeRenderer : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "TubeRenderer", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.MeshFilter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _filter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_filter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.MeshFilter */
			void set__filter(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_filter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.MeshRenderer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _renderer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.MeshRenderer */
			void set__renderer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_renderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _divisions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_divisions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__divisions(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_divisions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _bevel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bevel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__bevel(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_bevel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _renderQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renderQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__renderQueue(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_renderQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T _renderOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renderOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set__renderOffset(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("_renderOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _radius() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_radius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__radius(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_radius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Gradient */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _gradient() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_gradient");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Gradient */
			void set__gradient(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_gradient");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T _tint() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set__tint(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_tint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _progressFade() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_progressFade");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__progressFade(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_progressFade");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _startFadeThresold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_startFadeThresold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__startFadeThresold(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_startFadeThresold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _endFadeThresold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_endFadeThresold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__endFadeThresold(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_endFadeThresold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _invertThreshold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_invertThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__invertThreshold(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_invertThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _feather() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_feather");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__feather(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_feather");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _mirrorTexture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mirrorTexture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__mirrorTexture(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_mirrorTexture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T $Progress$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Progress$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_$Progress$(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$Progress$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rendering.VertexAttributeDescriptor[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _dataLayout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dataLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rendering.VertexAttributeDescriptor[] */
			void set__dataLayout(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_dataLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Collections.NativeArray`1<Oculus.Interaction.TubeRenderer/VertexLayout> */
			template <typename T = void* /*GENERICTYPE*/> T _vertsData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_vertsData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Collections.NativeArray`1<Oculus.Interaction.TubeRenderer/VertexLayout> */
			void set__vertsData(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_vertsData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.TubeRenderer/VertexLayout */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _layout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_layout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.TubeRenderer/VertexLayout */
			void set__layout(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_layout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Mesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _mesh() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mesh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Mesh */
			void set__mesh(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_mesh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _tris() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tris");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set__tris(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_tris");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _initializedSteps() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_initializedSteps");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__initializedSteps(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_initializedSteps");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _vertsCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_vertsCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__vertsCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_vertsCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _totalLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_totalLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__totalLength(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_totalLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T _fadeLimitsShaderID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fadeLimitsShaderID");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set__fadeLimitsShaderID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_fadeLimitsShaderID");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T _fadeSignShaderID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fadeSignShaderID");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set__fadeSignShaderID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_fadeSignShaderID");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T _offsetFactorShaderPropertyID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_offsetFactorShaderPropertyID");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set__offsetFactorShaderPropertyID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_offsetFactorShaderPropertyID");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T _offsetUnitsShaderPropertyID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_offsetUnitsShaderPropertyID");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set__offsetUnitsShaderPropertyID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_offsetUnitsShaderPropertyID");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_RenderQueue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RenderQueue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RenderQueue(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RenderQueue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_RenderOffset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RenderOffset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RenderOffset(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RenderOffset", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Radius() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Radius", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Radius(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Radius", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Gradient */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Gradient() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Gradient", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Gradient(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Gradient", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_Tint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Tint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Tint(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Tint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_ProgressFade() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProgressFade", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ProgressFade(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ProgressFade", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_StartFadeThresold() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StartFadeThresold", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_StartFadeThresold(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StartFadeThresold", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_EndFadeThresold() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EndFadeThresold", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_EndFadeThresold(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EndFadeThresold", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_InvertThreshold() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InvertThreshold", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_InvertThreshold(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_InvertThreshold", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Feather() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Feather", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Feather(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Feather", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_MirrorTexture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MirrorTexture", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MirrorTexture(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MirrorTexture", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Progress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Progress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Progress(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Progress", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_TotalLength() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalLength", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RenderTube(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* points, int space) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RenderTube", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](points, space);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Hide() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Hide", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitializeMeshData(int steps) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeMeshData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](steps);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateMeshData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* points, int space) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMeshData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](points, space);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RedrawFadeThresholds() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RedrawFadeThresholds", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BevelCap(BNM::IL2CPP::Il2CppObject* pose, bool end, int indexOffset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BevelCap", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose, end, indexOffset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteCircle(BNM::Structures::Unity::Vector3 point, BNM::Structures::Unity::Quaternion rotation, float width, int index, float progress) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteCircle", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, rotation, width, index, progress);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T SetVertexCount(int positionCount, int divisions, int bevelCap) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVertexCount", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](positionCount, divisions, bevelCap);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllTubeRenderer(BNM::IL2CPP::Il2CppObject* filter, BNM::IL2CPP::Il2CppObject* renderer, int divisions, int bevel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllTubeRenderer", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filter, renderer, divisions, bevel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectFilter(BNM::IL2CPP::Il2CppObject* filter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectFilter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filter);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectRenderer(BNM::IL2CPP::Il2CppObject* renderer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRenderer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](renderer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectDivisions(int divisions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectDivisions", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](divisions);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectBevel(int bevel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectBevel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bevel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UpdateMeshDatag__TransformPose$73_0(BNM::IL2CPP::Il2CppObject* tubePoint, BNM::IL2CPP::Il2CppObject* pose, BNM::IL2CPP::Il2CppObject* _) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<UpdateMeshData>g__TransformPose|73_0", 3);
				return __bnm__method__(tubePoint, pose, _);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetVertexCountg__Cap$77_0(int t, int firstVert, int lastVert, bool clockwise) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<SetVertexCount>g__Cap|77_0", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t, firstVert, lastVert, clockwise);
			}
			
		};
	}
}
