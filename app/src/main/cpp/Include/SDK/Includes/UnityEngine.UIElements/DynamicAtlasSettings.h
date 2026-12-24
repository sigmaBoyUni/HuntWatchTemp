#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class DynamicAtlasSettings : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "DynamicAtlasSettings", BNM::Image("UnityEngine.UIElementsModule.dll"));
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
			/* @brief Orig Type: UnityEngine.UIElements.DynamicAtlasFiltersInternal */
			template <typename T = int> T m_ActiveFilters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActiveFilters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.DynamicAtlasFiltersInternal */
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
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_minAtlasSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minAtlasSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_minAtlasSize(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_minAtlasSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_maxAtlasSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxAtlasSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_maxAtlasSize(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxAtlasSize", 1);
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
			/* @brief Orig Type: UnityEngine.UIElements.DynamicAtlasFilters */
			template <typename T = int> T get_activeFilters() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activeFilters", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_activeFilters(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_activeFilters", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.DynamicAtlasFilters */
			template <typename T = int> static T get_defaultFilters() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultFilters", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.UIElements.DynamicAtlasCustomFilter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_customFilter() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_customFilter", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_customFilter(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_customFilter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.DynamicAtlasSettings */
			template <typename T = UnityEngine::UIElements::DynamicAtlasSettings*> static T get_defaults() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaults", 0);
				return __bnm__method__();
			}
			
		};
	}
}
