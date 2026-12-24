#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class Image : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "Image", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_ETC1DefaultUI() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ETC1DefaultUI");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Material */
			static void set_s_ETC1DefaultUI(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_ETC1DefaultUI");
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
			/* @brief Orig Type: UnityEngine.Sprite */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OverrideSprite() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OverrideSprite");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Sprite */
			void set_m_OverrideSprite(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OverrideSprite");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.Image/Type */
			template <typename T = int> T m_Type() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Image/Type */
			void set_m_Type(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_PreserveAspect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PreserveAspect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_PreserveAspect(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PreserveAspect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_FillCenter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FillCenter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_FillCenter(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_FillCenter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.Image/FillMethod */
			template <typename T = int> T m_FillMethod() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FillMethod");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Image/FillMethod */
			void set_m_FillMethod(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_FillMethod");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_FillAmount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FillAmount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_FillAmount(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_FillAmount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_FillClockwise() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FillClockwise");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_FillClockwise(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_FillClockwise");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_FillOrigin() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FillOrigin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_FillOrigin(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_FillOrigin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_AlphaHitTestMinimumThreshold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AlphaHitTestMinimumThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_AlphaHitTestMinimumThreshold(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_AlphaHitTestMinimumThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_Tracked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Tracked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_Tracked(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Tracked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_UseSpriteMesh() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UseSpriteMesh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_UseSpriteMesh(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UseSpriteMesh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_PixelsPerUnitMultiplier() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PixelsPerUnitMultiplier");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_PixelsPerUnitMultiplier(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PixelsPerUnitMultiplier");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_CachedReferencePixelsPerUnit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CachedReferencePixelsPerUnit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_CachedReferencePixelsPerUnit(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_CachedReferencePixelsPerUnit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_VertScratch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_VertScratch");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2[] */
			static void set_s_VertScratch(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_VertScratch");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_UVScratch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_UVScratch");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2[] */
			static void set_s_UVScratch(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_UVScratch");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_Xy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Xy");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3[] */
			static void set_s_Xy(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_Xy");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_Uv() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Uv");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3[] */
			static void set_s_Uv(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_Uv");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.Image> */
			template <typename T = void* /*GENERICTYPE*/> static T m_TrackedTexturelessImages() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TrackedTexturelessImages");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.Image> */
			static void set_m_TrackedTexturelessImages(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_TrackedTexturelessImages");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T s_Initialized() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Initialized");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_s_Initialized(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_Initialized");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Sprite */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_sprite() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sprite", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_sprite(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sprite", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DisableSpriteOptimizations() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableSpriteOptimizations", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Sprite */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_overrideSprite() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_overrideSprite", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_overrideSprite(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_overrideSprite", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Sprite */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_activeSprite() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activeSprite", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UI.Image/Type */
			template <typename T = int> T get_type() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_type", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_type(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_type", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_preserveAspect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_preserveAspect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_preserveAspect(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_preserveAspect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_fillCenter() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fillCenter", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_fillCenter(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fillCenter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.Image/FillMethod */
			template <typename T = int> T get_fillMethod() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fillMethod", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_fillMethod(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fillMethod", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_fillAmount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fillAmount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_fillAmount(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fillAmount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_fillClockwise() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fillClockwise", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_fillClockwise(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fillClockwise", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_fillOrigin() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fillOrigin", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_fillOrigin(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fillOrigin", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_eventAlphaThreshold() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eventAlphaThreshold", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_eventAlphaThreshold(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_eventAlphaThreshold", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_alphaHitTestMinimumThreshold() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_alphaHitTestMinimumThreshold", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_alphaHitTestMinimumThreshold(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_alphaHitTestMinimumThreshold", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_useSpriteMesh() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useSpriteMesh", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_useSpriteMesh(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_useSpriteMesh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_defaultETC1GraphicMaterial() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultETC1GraphicMaterial", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.Texture */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_mainTexture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mainTexture", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_hasBorder() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasBorder", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_pixelsPerUnitMultiplier() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pixelsPerUnitMultiplier", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_pixelsPerUnitMultiplier(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pixelsPerUnitMultiplier", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_pixelsPerUnit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pixelsPerUnit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_multipliedPixelsPerUnit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_multipliedPixelsPerUnit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_material() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_material", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_material(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_material", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnBeforeSerialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeSerialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnAfterDeserialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAfterDeserialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PreserveSpriteAspectRatio(BNM::IL2CPP::Il2CppObject* rect, BNM::Structures::Unity::Vector2 spriteSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreserveSpriteAspectRatio", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect, spriteSize);
			}
			/* @brief Orig Type: UnityEngine.Vector4 */
			template <typename T = BNM::Structures::Unity::Vector4> T GetDrawingDimensions(bool shouldPreserveAspect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDrawingDimensions", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shouldPreserveAspect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetNativeSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNativeSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPopulateMesh(BNM::IL2CPP::Il2CppObject* toFill) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPopulateMesh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toFill);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TrackSprite() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackSprite", 0);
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
			template <typename T = void> T UpdateMaterial() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMaterial", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCanvasHierarchyChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCanvasHierarchyChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GenerateSimpleSprite(BNM::IL2CPP::Il2CppObject* vh, bool lPreserveAspect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateSimpleSprite", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vh, lPreserveAspect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GenerateSprite(BNM::IL2CPP::Il2CppObject* vh, bool lPreserveAspect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateSprite", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vh, lPreserveAspect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GenerateSlicedSprite(BNM::IL2CPP::Il2CppObject* toFill) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateSlicedSprite", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toFill);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GenerateTiledSprite(BNM::IL2CPP::Il2CppObject* toFill) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateTiledSprite", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toFill);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddQuad(BNM::IL2CPP::Il2CppObject* vertexHelper, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* quadPositions, BNM::Structures::Unity::Color32 color, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* quadUVs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddQuad", 4);
				return __bnm__method__(vertexHelper, quadPositions, color, quadUVs);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddQuad_1(BNM::IL2CPP::Il2CppObject* vertexHelper, BNM::Structures::Unity::Vector2 posMin, BNM::Structures::Unity::Vector2 posMax, BNM::Structures::Unity::Color32 color, BNM::Structures::Unity::Vector2 uvMin, BNM::Structures::Unity::Vector2 uvMax) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddQuad", 6);
				return __bnm__method__(vertexHelper, posMin, posMax, color, uvMin, uvMax);
			}
			/* @brief Orig Type: UnityEngine.Vector4 */
			template <typename T = BNM::Structures::Unity::Vector4> T GetAdjustedBorders(BNM::Structures::Unity::Vector4 border, BNM::Structures::Unity::Rect adjustedRect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAdjustedBorders", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](border, adjustedRect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GenerateFilledSprite(BNM::IL2CPP::Il2CppObject* toFill, bool preserveAspect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateFilledSprite", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toFill, preserveAspect);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T RadialCut(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* xy, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* uv, float fill, bool invert, int corner) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RadialCut", 5);
				return __bnm__method__(xy, uv, fill, invert, corner);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RadialCut_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* xy, float cos, float sin, bool invert, int corner) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RadialCut", 5);
				return __bnm__method__(xy, cos, sin, invert, corner);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CalculateLayoutInputHorizontal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateLayoutInputHorizontal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CalculateLayoutInputVertical() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateLayoutInputVertical", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_minWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_preferredWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_preferredWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_flexibleWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flexibleWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_minHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_preferredHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_preferredHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_flexibleHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flexibleHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_layoutPriority() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_layoutPriority", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsRaycastLocationValid(BNM::Structures::Unity::Vector2 screenPoint, BNM::IL2CPP::Il2CppObject* eventCamera) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRaycastLocationValid", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](screenPoint, eventCamera);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T MapCoordinate(BNM::Structures::Unity::Vector2 local, BNM::Structures::Unity::Rect rect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MapCoordinate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](local, rect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RebuildImage(BNM::IL2CPP::Il2CppObject* spriteAtlas) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RebuildImage", 1);
				return __bnm__method__(spriteAtlas);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T TrackImage(UnityEngine::UI::Image* g) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackImage", 1);
				return __bnm__method__(g);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UnTrackImage(UnityEngine::UI::Image* g) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnTrackImage", 1);
				return __bnm__method__(g);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDidApplyAnimationProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDidApplyAnimationProperties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
