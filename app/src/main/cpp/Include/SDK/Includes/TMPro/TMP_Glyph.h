#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_Glyph : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_Glyph", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		
		/* @brief Orig Type: TMPro.TMP_Glyph */
		template <typename T = TMPro::TMP_Glyph*> static T Clone(TMPro::TMP_Glyph* source) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 1);
			return __bnm__method__(source);
		}
		
	};
}
