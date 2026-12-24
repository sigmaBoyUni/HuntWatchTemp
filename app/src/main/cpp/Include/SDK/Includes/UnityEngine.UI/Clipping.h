#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class Clipping

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "Clipping", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T FindCullAndClipWorldRect(void* /*GENERICTYPE*/ rectMaskParents, BNM::IL2CPP::Il2CppObject** validRect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindCullAndClipWorldRect", 2);
				return __bnm__method__(rectMaskParents, validRect);
			}
			
		};
	}
}
