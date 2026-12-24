#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class DynamicAtlas : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "DynamicAtlas", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Texture,UnityEngine.UIElements.DynamicAtlas/TextureInfo> */
			template <typename T = void* /*GENERICTYPE*/> T m_Database() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Database");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Texture,UnityEngine.UIElements.DynamicAtlas/TextureInfo> */
			void set_m_Database(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Database");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.DynamicAtlasPage */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PointPage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PointPage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.DynamicAtlasPage */
			void set_m_PointPage(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PointPage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.DynamicAtlasPage */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BilinearPage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BilinearPage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.DynamicAtlasPage */
			void set_m_BilinearPage(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BilinearPage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.ColorSpace */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ColorSpace() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ColorSpace");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.ColorSpace */
			void set_m_ColorSpace(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ColorSpace");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.IPanel> */
			template <typename T = void* /*GENERICTYPE*/> T m_Panels() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Panels");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.IPanel> */
			void set_m_Panels(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Panels");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_MinAtlasSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MinAtlasSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_MinAtlasSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MinAtlasSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_MaxAtlasSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxAtlasSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_MaxAtlasSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MaxAtlasSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_MaxSubTextureSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxSubTextureSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_MaxSubTextureSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MaxSubTextureSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.DynamicAtlasFilters */
			template <typename T = int> T m_ActiveFilters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActiveFilters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.DynamicAtlasFilters */
			void set_m_ActiveFilters(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ActiveFilters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.DynamicAtlasCustomFilter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CustomFilter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CustomFilter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.DynamicAtlasCustomFilter */
			void set_m_CustomFilter(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CustomFilter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isInitialized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isInitialized", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnAssignedToPanel(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAssignedToPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRemovedFromPanel(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRemovedFromPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitPages() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitPages", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DestroyPages() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyPages", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetAtlas(BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject* src, BNM::IL2CPP::Il2CppObject** atlas, BNM::IL2CPP::Il2CppObject** atlasRect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetAtlas", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, src, atlas, atlasRect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReturnAtlas(BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject* src, BNM::IL2CPP::Il2CppObject* atlas) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReturnAtlas", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, src, atlas);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnUpdateDynamicTextures(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUpdateDynamicTextures", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](panel);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsTextureFormatSupported(int format) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTextureFormatSupported", 1);
				return __bnm__method__(format);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsTextureValid(BNM::IL2CPP::Il2CppObject* texture, int atlasFilterMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTextureValid", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](texture, atlasFilterMode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_minAtlasSize(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_minAtlasSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_maxAtlasSize(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxAtlasSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.DynamicAtlasFilters */
			template <typename T = int> static T get_defaultFilters() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultFilters", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_activeFilters(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_activeFilters", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_maxSubTextureSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxSubTextureSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_maxSubTextureSize(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxSubTextureSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_customFilter(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_customFilter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
