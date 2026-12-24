#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class IRevertibleChangeTracking
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "IRevertibleChangeTracking", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RejectChanges() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RejectChanges", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
