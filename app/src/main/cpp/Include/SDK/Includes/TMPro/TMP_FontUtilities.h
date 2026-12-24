#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_FontUtilities

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_FontUtilities", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T k_searchedFontAssets() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_searchedFontAssets");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
		static void set_k_searchedFontAssets(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_searchedFontAssets");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: TMPro.TMP_FontAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SearchForCharacter(BNM::IL2CPP::Il2CppObject* font, BNM::Types::uint unicode, BNM::IL2CPP::Il2CppObject** character) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchForCharacter", 3);
			return __bnm__method__(font, unicode, character);
		}
		/* @brief Orig Type: TMPro.TMP_FontAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SearchForCharacter_1(void* /*GENERICTYPE*/ fonts, BNM::Types::uint unicode, BNM::IL2CPP::Il2CppObject** character) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchForCharacter", 3);
			return __bnm__method__(fonts, unicode, character);
		}
		/* @brief Orig Type: TMPro.TMP_FontAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SearchForCharacterInternal(BNM::IL2CPP::Il2CppObject* font, BNM::Types::uint unicode, BNM::IL2CPP::Il2CppObject** character) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchForCharacterInternal", 3);
			return __bnm__method__(font, unicode, character);
		}
		/* @brief Orig Type: TMPro.TMP_FontAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SearchForCharacterInternal_1(void* /*GENERICTYPE*/ fonts, BNM::Types::uint unicode, BNM::IL2CPP::Il2CppObject** character) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchForCharacterInternal", 3);
			return __bnm__method__(fonts, unicode, character);
		}
		
	};
}
