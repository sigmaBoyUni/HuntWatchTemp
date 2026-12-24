#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class KerningTable : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "KerningTable", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<TMPro.KerningPair> */
		template <typename T = void* /*GENERICTYPE*/> T kerningPairs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kerningPairs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<TMPro.KerningPair> */
		void set_kerningPairs(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("kerningPairs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddKerningPair() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddKerningPair", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AddKerningPair_1(BNM::Types::uint first, BNM::Types::uint second, float offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddKerningPair", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](first, second, offset);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AddGlyphPairAdjustmentRecord(BNM::Types::uint first, BNM::IL2CPP::Il2CppObject* firstAdjustments, BNM::Types::uint second, BNM::IL2CPP::Il2CppObject* secondAdjustments) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddGlyphPairAdjustmentRecord", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](first, firstAdjustments, second, secondAdjustments);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveKerningPair(int left, int right) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveKerningPair", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](left, right);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveKerningPair_1(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveKerningPair", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SortKerningPairs() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortKerningPairs", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
