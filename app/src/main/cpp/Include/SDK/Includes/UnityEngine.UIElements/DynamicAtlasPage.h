#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class DynamicAtlasPage : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "DynamicAtlasPage", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.TextureId */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $textureId$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$textureId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.TextureId */
			void set_$textureId$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$textureId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.RenderTexture */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $atlas$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$atlas$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RenderTexture */
			void set_$atlas$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$atlas$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.RenderTextureFormat */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $format$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$format$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RenderTextureFormat */
			void set_$format$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$format$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.FilterMode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $filterMode$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$filterMode$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.FilterMode */
			void set_$filterMode$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$filterMode$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2Int */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $minSize$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$minSize$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2Int */
			void set_$minSize$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$minSize$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2Int */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $maxSize$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$maxSize$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2Int */
			void set_$maxSize$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$maxSize$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_1Padding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_1Padding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_1Padding(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_1Padding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_2Padding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_2Padding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_2Padding(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_2Padding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.UIR.Allocator2D */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Allocator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Allocator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.UIR.Allocator2D */
			void set_m_Allocator(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Allocator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.UIR.TextureBlitter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Blitter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Blitter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.UIR.TextureBlitter */
			void set_m_Blitter(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Blitter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2Int */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2Int */
			void set_m_CurrentSize(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_TextureCounter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TextureCounter");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_TextureCounter(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_TextureCounter");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $disposed$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$disposed$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$disposed$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$disposed$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.TextureId */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_textureId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textureId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_textureId(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_textureId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.RenderTexture */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_atlas() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_atlas", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_atlas(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_atlas", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.RenderTextureFormat */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_format() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_format", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.FilterMode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_filterMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_filterMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_disposed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disposed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_disposed(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disposed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose_1(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryAdd(BNM::IL2CPP::Il2CppObject* image, BNM::IL2CPP::Il2CppObject** alloc, BNM::IL2CPP::Il2CppObject** rect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryAdd", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](image, alloc, rect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update(BNM::IL2CPP::Il2CppObject* image, BNM::IL2CPP::Il2CppObject* rect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](image, rect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Remove(BNM::IL2CPP::Il2CppObject* alloc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](alloc);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Commit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Commit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateAtlasTexture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAtlasTexture", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.RenderTexture */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateAtlasTexture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAtlasTexture", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
