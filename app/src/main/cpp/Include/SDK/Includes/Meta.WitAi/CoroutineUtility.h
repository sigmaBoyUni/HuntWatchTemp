#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class CoroutineUtility

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "CoroutineUtility", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			
			/* @brief Orig Type: Meta.WitAi.CoroutineUtility/CoroutinePerformer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T StartCoroutine(BNM::IL2CPP::Il2CppObject* asyncMethod, bool useUpdate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartCoroutine", 2);
				return __bnm__method__(asyncMethod, useUpdate);
			}
			/* @brief Orig Type: Meta.WitAi.CoroutineUtility/CoroutinePerformer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPerformer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPerformer", 0);
				return __bnm__method__();
			}
			
		};
	}
}
