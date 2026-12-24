#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class FileWebRequestCreator : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "FileWebRequestCreator", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Net.WebRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Create(BNM::IL2CPP::Il2CppObject* uri) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri);
			}
			
		};
	}
}
