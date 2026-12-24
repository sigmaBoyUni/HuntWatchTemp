#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_GlyphPairAdjustmentRecord : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_GlyphPairAdjustmentRecord", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: TMPro.TMP_GlyphAdjustmentRecord */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FirstAdjustmentRecord() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstAdjustmentRecord");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_GlyphAdjustmentRecord */
		void set_m_FirstAdjustmentRecord(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FirstAdjustmentRecord");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_GlyphAdjustmentRecord */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SecondAdjustmentRecord() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SecondAdjustmentRecord");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_GlyphAdjustmentRecord */
		void set_m_SecondAdjustmentRecord(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SecondAdjustmentRecord");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.FontFeatureLookupFlags */
		template <typename T = int> T m_FeatureLookupFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FeatureLookupFlags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.FontFeatureLookupFlags */
		void set_m_FeatureLookupFlags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_FeatureLookupFlags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: TMPro.TMP_GlyphAdjustmentRecord */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_firstAdjustmentRecord() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_firstAdjustmentRecord", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_firstAdjustmentRecord(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_firstAdjustmentRecord", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.TMP_GlyphAdjustmentRecord */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_secondAdjustmentRecord() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_secondAdjustmentRecord", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_secondAdjustmentRecord(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_secondAdjustmentRecord", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.FontFeatureLookupFlags */
		template <typename T = int> T get_featureLookupFlags() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_featureLookupFlags", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_featureLookupFlags(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_featureLookupFlags", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
