#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OperationResultExtensions

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OperationResultExtensions", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsSuccess(int res) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSuccess", 1);
			return __bnm__method__(res);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsError(int res) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsError", 1);
			return __bnm__method__(res);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsWarning(int res) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsWarning", 1);
			return __bnm__method__(res);
		}
		
	};
}
