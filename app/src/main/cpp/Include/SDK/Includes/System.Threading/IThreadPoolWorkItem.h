#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class IThreadPoolWorkItem
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "IThreadPoolWorkItem", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteWorkItem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteWorkItem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkAborted(BNM::IL2CPP::Il2CppObject* tae) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkAborted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tae);
			}
			
		};
	}
}
