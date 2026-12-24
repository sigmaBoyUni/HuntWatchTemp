#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class IOSelector

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "IOSelector", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Add(BNM::Types::nuint handle, BNM::IL2CPP::Il2CppObject* job) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::IOSelector::Add");
			return (T)__bnm__method__(handle, job);
		}
		
	};
}
