#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ClassLibraryInitializer

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ClassLibraryInitializer", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Init() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
			return __bnm__method__();
		}
		
	};
}
