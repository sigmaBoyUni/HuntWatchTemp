#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		class Glyph : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.TextCore", "Glyph", BNM::Image("UnityEngine.TextCoreFontEngineModule.dll"));
			}
			
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T m_Index() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set_m_Index(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_Index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.TextCore.GlyphMetrics */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Metrics() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Metrics");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.TextCore.GlyphMetrics */
			void set_m_Metrics(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Metrics");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.TextCore.GlyphRect */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_GlyphRect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GlyphRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.TextCore.GlyphRect */
			void set_m_GlyphRect(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_GlyphRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_Scale() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Scale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_Scale(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Scale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_AtlasIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AtlasIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_AtlasIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_AtlasIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.TextCore.GlyphClassDefinitionType */
			template <typename T = int> T m_ClassDefinitionType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClassDefinitionType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.TextCore.GlyphClassDefinitionType */
			void set_m_ClassDefinitionType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ClassDefinitionType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T get_index() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_index", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_index(BNM::Types::uint $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_index", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.TextCore.GlyphMetrics */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_metrics() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_metrics", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_metrics(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_metrics", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.TextCore.GlyphRect */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_glyphRect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_glyphRect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_glyphRect(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_glyphRect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_scale() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scale", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_scale(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scale", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_atlasIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_atlasIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_atlasIndex(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_atlasIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
