#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class VectorUtil

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "VectorUtil", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T ToVector(BNM::Structures::Unity::Rect rect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToVector", 1);
			return __bnm__method__(rect);
		}
		
	};
}
