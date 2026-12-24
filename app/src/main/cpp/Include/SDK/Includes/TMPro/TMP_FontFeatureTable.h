#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_FontFeatureTable : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_FontFeatureTable", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<TMPro.TMP_GlyphPairAdjustmentRecord> */
		template <typename T = void* /*GENERICTYPE*/> T m_GlyphPairAdjustmentRecords() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GlyphPairAdjustmentRecords");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<TMPro.TMP_GlyphPairAdjustmentRecord> */
		void set_m_GlyphPairAdjustmentRecords(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GlyphPairAdjustmentRecords");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.UInt32,TMPro.TMP_GlyphPairAdjustmentRecord> */
		template <typename T = void* /*GENERICTYPE*/> T m_GlyphPairAdjustmentRecordLookupDictionary() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GlyphPairAdjustmentRecordLookupDictionary");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.UInt32,TMPro.TMP_GlyphPairAdjustmentRecord> */
		void set_m_GlyphPairAdjustmentRecordLookupDictionary(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GlyphPairAdjustmentRecordLookupDictionary");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<TMPro.TMP_GlyphPairAdjustmentRecord> */
		template <typename T = void* /*GENERICTYPE*/> T get_glyphPairAdjustmentRecords() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_glyphPairAdjustmentRecords", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_glyphPairAdjustmentRecords(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_glyphPairAdjustmentRecords", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SortGlyphPairAdjustmentRecords() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortGlyphPairAdjustmentRecords", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
