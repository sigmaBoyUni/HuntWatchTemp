#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Users

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Users", BNM::Image("Oculus.Platform.dll"));
		}
		
		
		/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.LinkedAccountList> */
		template <typename T = void* /*GENERICTYPE*/> static T GetLinkedAccounts(int providers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLinkedAccounts", 1);
			return __bnm__method__(providers);
		}
		
	};
}
