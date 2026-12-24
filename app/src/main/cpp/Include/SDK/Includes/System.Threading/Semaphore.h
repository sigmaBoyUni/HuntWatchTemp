#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class Semaphore : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "Semaphore", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T CreateSemaphore_internal(int initialCount, int maximumCount, BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject** errorCode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSemaphore_internal", 4);
				return __bnm__method__(initialCount, maximumCount, name, errorCode);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T CreateSemaphore_icall(int initialCount, int maximumCount, void* /*POINTER*/ name, int name_length, BNM::IL2CPP::Il2CppObject** errorCode) {
				static auto __bnm__method__ = (T(*)(int, int, void* /*POINTER*/, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Threading::Semaphore::CreateSemaphore_icall");
				return (T)__bnm__method__(initialCount, maximumCount, name, name_length, errorCode);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ReleaseSemaphore_internal(BNM::Types::nuint handle, int releaseCount, BNM::IL2CPP::Il2CppObject** previousCount) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Threading::Semaphore::ReleaseSemaphore_internal");
				return (T)__bnm__method__(handle, releaseCount, previousCount);
			}
			
		};
	}
}
