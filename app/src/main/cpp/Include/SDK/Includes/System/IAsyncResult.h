#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class IAsyncResult
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "IAsyncResult", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsCompleted() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCompleted", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Threading.WaitHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsyncWaitHandle() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsyncWaitHandle", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsyncState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsyncState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_CompletedSynchronously() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompletedSynchronously", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
