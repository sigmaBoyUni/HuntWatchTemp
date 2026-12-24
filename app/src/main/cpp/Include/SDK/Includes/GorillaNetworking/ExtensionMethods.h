#pragma once
#include <BNMIncludes.hpp>

namespace GorillaNetworking {
	class ExtensionMethods

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("GorillaNetworking", "ExtensionMethods", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SafeInvoke(void* /*GENERICTYPE*/ action, void* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SafeInvoke", 2);
			return __bnm__method__(action, data);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddOrUpdate(void* /*GENERICTYPE*/ dict, void* key, void* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddOrUpdate", 3);
			return __bnm__method__(dict, key, $value);
		}
		
	};
}
