#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class Image : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "Image", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.ScaleMode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ScaleMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScaleMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.ScaleMode */
			void set_m_ScaleMode(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ScaleMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Texture */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Image() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Image");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Texture */
			void set_m_Image(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Image");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Sprite */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Sprite() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Sprite");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Sprite */
			void set_m_Sprite(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Sprite");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VectorImage */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_VectorImage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VectorImage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VectorImage */
			void set_m_VectorImage(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_VectorImage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T m_UV() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UV");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			void set_m_UV(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("m_UV");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T m_TintColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TintColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set_m_TintColor(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_TintColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ImageIsInline() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ImageIsInline");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ImageIsInline(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ImageIsInline");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ScaleModeIsInline() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScaleModeIsInline");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ScaleModeIsInline(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ScaleModeIsInline");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_TintColorIsInline() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TintColorIsInline");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_TintColorIsInline(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_TintColorIsInline");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ussClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ussClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ussClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ussClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.CustomStyleProperty`1<UnityEngine.Texture2D> */
			template <typename T = void* /*GENERICTYPE*/> static T s_ImageProperty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ImageProperty");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.CustomStyleProperty`1<UnityEngine.Texture2D> */
			static void set_s_ImageProperty(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_ImageProperty");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.CustomStyleProperty`1<UnityEngine.Sprite> */
			template <typename T = void* /*GENERICTYPE*/> static T s_SpriteProperty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SpriteProperty");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.CustomStyleProperty`1<UnityEngine.Sprite> */
			static void set_s_SpriteProperty(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_SpriteProperty");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.CustomStyleProperty`1<UnityEngine.UIElements.VectorImage> */
			template <typename T = void* /*GENERICTYPE*/> static T s_VectorImageProperty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_VectorImageProperty");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.CustomStyleProperty`1<UnityEngine.UIElements.VectorImage> */
			static void set_s_VectorImageProperty(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_VectorImageProperty");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.CustomStyleProperty`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T s_ScaleModeProperty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ScaleModeProperty");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.CustomStyleProperty`1<System.String> */
			static void set_s_ScaleModeProperty(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_ScaleModeProperty");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.CustomStyleProperty`1<UnityEngine.Color> */
			template <typename T = void* /*GENERICTYPE*/> static T s_TintColorProperty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TintColorProperty");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.CustomStyleProperty`1<UnityEngine.Color> */
			static void set_s_TintColorProperty(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_TintColorProperty");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Texture */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_image() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_image", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Sprite */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_sprite() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sprite", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VectorImage */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_vectorImage() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_vectorImage", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T get_sourceRect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sourceRect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T get_uv() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uv", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.ScaleMode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_scaleMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scaleMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_tintColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tintColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T GetTextureDisplaySize(BNM::IL2CPP::Il2CppObject* texture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextureDisplaySize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](texture);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T GetTextureDisplaySize_1(BNM::IL2CPP::Il2CppObject* sprite) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextureDisplaySize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sprite);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T DoMeasure(float desiredWidth, int widthMode, float desiredHeight, int heightMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoMeasure", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](desiredWidth, widthMode, desiredHeight, heightMode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnGenerateVisualContent(BNM::IL2CPP::Il2CppObject* mgc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGenerateVisualContent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mgc);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCustomStyleResolved(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCustomStyleResolved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetScaleMode(int mode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetScaleMode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mode);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T GetSourceRect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSourceRect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
