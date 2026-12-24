#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_Compatibility

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_Compatibility", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		
		/* @brief Orig Type: TMPro.TextAlignmentOptions */
		template <typename T = int> static T ConvertTextAlignmentEnumValues(int oldValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertTextAlignmentEnumValues", 1);
			return __bnm__method__(oldValue);
		}
		
	};
}
