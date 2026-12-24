#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class KerningPair : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "KerningPair", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T m_FirstGlyph() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstGlyph");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_m_FirstGlyph(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_FirstGlyph");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.GlyphValueRecord_Legacy */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FirstGlyphAdjustments() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstGlyphAdjustments");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.GlyphValueRecord_Legacy */
		void set_m_FirstGlyphAdjustments(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FirstGlyphAdjustments");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T m_SecondGlyph() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SecondGlyph");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_m_SecondGlyph(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_SecondGlyph");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.GlyphValueRecord_Legacy */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SecondGlyphAdjustments() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SecondGlyphAdjustments");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.GlyphValueRecord_Legacy */
		void set_m_SecondGlyphAdjustments(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SecondGlyphAdjustments");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T xOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("xOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_xOffset(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("xOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.KerningPair */
		template <typename T = TMPro::KerningPair*> static T empty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("empty");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.KerningPair */
		static void set_empty(TMPro::KerningPair* value) {
			static BNM::Field<TMPro::KerningPair*> __bnm__field__ = StaticClass().GetField("empty");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_IgnoreSpacingAdjustments() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IgnoreSpacingAdjustments");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_IgnoreSpacingAdjustments(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IgnoreSpacingAdjustments");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T get_firstGlyph() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_firstGlyph", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_firstGlyph(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_firstGlyph", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.GlyphValueRecord_Legacy */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_firstGlyphAdjustments() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_firstGlyphAdjustments", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T get_secondGlyph() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_secondGlyph", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_secondGlyph(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_secondGlyph", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.GlyphValueRecord_Legacy */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_secondGlyphAdjustments() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_secondGlyphAdjustments", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_ignoreSpacingAdjustments() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ignoreSpacingAdjustments", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConvertLegacyKerningData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertLegacyKerningData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
