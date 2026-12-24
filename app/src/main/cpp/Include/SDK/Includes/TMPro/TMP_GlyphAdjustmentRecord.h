#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct TMP_GlyphAdjustmentRecord
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_GlyphAdjustmentRecord", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		BNM::Types::uint m_GlyphIndex;
		BNM::IL2CPP::Il2CppObject* m_GlyphValueRecord;
		
		
	};
}
