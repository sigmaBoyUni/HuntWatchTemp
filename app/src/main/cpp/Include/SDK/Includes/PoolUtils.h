#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class PoolUtils

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "PoolUtils", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GameObjHashCode(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GameObjHashCode", 1);
			return __bnm__method__(obj);
		}
		
	};
}
