#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class ShaderUtilities

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "ShaderUtilities", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_MainTex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_MainTex");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_MainTex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_MainTex");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_FaceTex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_FaceTex");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_FaceTex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_FaceTex");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_FaceColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_FaceColor");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_FaceColor(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_FaceColor");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_FaceDilate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_FaceDilate");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_FaceDilate(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_FaceDilate");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_Shininess() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_Shininess");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_Shininess(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_Shininess");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_UnderlayColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_UnderlayColor");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_UnderlayColor(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_UnderlayColor");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_UnderlayOffsetX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_UnderlayOffsetX");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_UnderlayOffsetX(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_UnderlayOffsetX");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_UnderlayOffsetY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_UnderlayOffsetY");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_UnderlayOffsetY(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_UnderlayOffsetY");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_UnderlayDilate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_UnderlayDilate");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_UnderlayDilate(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_UnderlayDilate");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_UnderlaySoftness() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_UnderlaySoftness");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_UnderlaySoftness(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_UnderlaySoftness");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_UnderlayOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_UnderlayOffset");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_UnderlayOffset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_UnderlayOffset");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_UnderlayIsoPerimeter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_UnderlayIsoPerimeter");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_UnderlayIsoPerimeter(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_UnderlayIsoPerimeter");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_WeightNormal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_WeightNormal");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_WeightNormal(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_WeightNormal");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_WeightBold() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_WeightBold");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_WeightBold(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_WeightBold");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_OutlineTex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_OutlineTex");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_OutlineTex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_OutlineTex");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_OutlineWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_OutlineWidth");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_OutlineWidth(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_OutlineWidth");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_OutlineSoftness() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_OutlineSoftness");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_OutlineSoftness(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_OutlineSoftness");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_OutlineColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_OutlineColor");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_OutlineColor(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_OutlineColor");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_Outline2Color() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_Outline2Color");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_Outline2Color(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_Outline2Color");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_Outline2Width() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_Outline2Width");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_Outline2Width(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_Outline2Width");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_Padding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_Padding");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_Padding(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_Padding");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_GradientScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_GradientScale");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_GradientScale(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_GradientScale");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_ScaleX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_ScaleX");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_ScaleX(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_ScaleX");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_ScaleY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_ScaleY");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_ScaleY(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_ScaleY");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_PerspectiveFilter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_PerspectiveFilter");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_PerspectiveFilter(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_PerspectiveFilter");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_Sharpness() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_Sharpness");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_Sharpness(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_Sharpness");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_TextureWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_TextureWidth");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_TextureWidth(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_TextureWidth");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_TextureHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_TextureHeight");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_TextureHeight(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_TextureHeight");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_BevelAmount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_BevelAmount");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_BevelAmount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_BevelAmount");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_GlowColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_GlowColor");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_GlowColor(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_GlowColor");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_GlowOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_GlowOffset");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_GlowOffset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_GlowOffset");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_GlowPower() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_GlowPower");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_GlowPower(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_GlowPower");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_GlowOuter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_GlowOuter");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_GlowOuter(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_GlowOuter");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_GlowInner() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_GlowInner");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_GlowInner(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_GlowInner");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_LightAngle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_LightAngle");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_LightAngle(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_LightAngle");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_EnvMap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_EnvMap");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_EnvMap(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_EnvMap");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_EnvMatrix() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_EnvMatrix");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_EnvMatrix(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_EnvMatrix");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_EnvMatrixRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_EnvMatrixRotation");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_EnvMatrixRotation(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_EnvMatrixRotation");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_MaskCoord() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_MaskCoord");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_MaskCoord(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_MaskCoord");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_ClipRect() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_ClipRect");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_ClipRect(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_ClipRect");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_MaskSoftnessX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_MaskSoftnessX");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_MaskSoftnessX(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_MaskSoftnessX");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_MaskSoftnessY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_MaskSoftnessY");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_MaskSoftnessY(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_MaskSoftnessY");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_VertexOffsetX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_VertexOffsetX");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_VertexOffsetX(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_VertexOffsetX");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_VertexOffsetY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_VertexOffsetY");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_VertexOffsetY(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_VertexOffsetY");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_UseClipRect() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_UseClipRect");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_UseClipRect(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_UseClipRect");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_StencilID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_StencilID");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_StencilID(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_StencilID");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_StencilOp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_StencilOp");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_StencilOp(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_StencilOp");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_StencilComp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_StencilComp");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_StencilComp(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_StencilComp");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_StencilReadMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_StencilReadMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_StencilReadMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_StencilReadMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_StencilWriteMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_StencilWriteMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_StencilWriteMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_StencilWriteMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_ShaderFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_ShaderFlags");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_ShaderFlags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_ShaderFlags");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_ScaleRatio_A() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_ScaleRatio_A");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_ScaleRatio_A(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_ScaleRatio_A");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_ScaleRatio_B() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_ScaleRatio_B");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_ScaleRatio_B(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_ScaleRatio_B");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ID_ScaleRatio_C() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_ScaleRatio_C");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ID_ScaleRatio_C(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID_ScaleRatio_C");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Keyword_Bevel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Keyword_Bevel");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Keyword_Bevel(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Keyword_Bevel");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Keyword_Glow() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Keyword_Glow");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Keyword_Glow(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Keyword_Glow");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Keyword_Underlay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Keyword_Underlay");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Keyword_Underlay(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Keyword_Underlay");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Keyword_Ratios() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Keyword_Ratios");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Keyword_Ratios(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Keyword_Ratios");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Keyword_MASK_SOFT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Keyword_MASK_SOFT");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Keyword_MASK_SOFT(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Keyword_MASK_SOFT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Keyword_MASK_HARD() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Keyword_MASK_HARD");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Keyword_MASK_HARD(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Keyword_MASK_HARD");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Keyword_MASK_TEX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Keyword_MASK_TEX");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Keyword_MASK_TEX(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Keyword_MASK_TEX");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Keyword_Outline() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Keyword_Outline");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Keyword_Outline(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Keyword_Outline");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ShaderTag_ZTestMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShaderTag_ZTestMode");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_ShaderTag_ZTestMode(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ShaderTag_ZTestMode");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ShaderTag_CullMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShaderTag_CullMode");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_ShaderTag_CullMode(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ShaderTag_CullMode");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T m_clamp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_clamp");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_m_clamp(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_clamp");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T isInitialized() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isInitialized");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_isInitialized(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isInitialized");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Shader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_ShaderRef_MobileSDF() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ShaderRef_MobileSDF");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Shader */
		static void set_k_ShaderRef_MobileSDF(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_ShaderRef_MobileSDF");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Shader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_ShaderRef_MobileBitmap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ShaderRef_MobileBitmap");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Shader */
		static void set_k_ShaderRef_MobileBitmap(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_ShaderRef_MobileBitmap");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.Shader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_ShaderRef_MobileSDF() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShaderRef_MobileSDF", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Shader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_ShaderRef_MobileBitmap() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShaderRef_MobileBitmap", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetShaderPropertyIDs() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetShaderPropertyIDs", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UpdateShaderRatios(BNM::IL2CPP::Il2CppObject* mat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateShaderRatios", 1);
			return __bnm__method__(mat);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T GetFontExtent(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFontExtent", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsMaskingEnabled(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMaskingEnabled", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetPadding(BNM::IL2CPP::Il2CppObject* material, bool enableExtraPadding, bool isBold) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPadding", 3);
			return __bnm__method__(material, enableExtraPadding, isBold);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetPadding_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* materials, bool enableExtraPadding, bool isBold) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPadding", 3);
			return __bnm__method__(materials, enableExtraPadding, isBold);
		}
		
	};
}
