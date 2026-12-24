#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Resources {
		class IResourceGroveler
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Resources", "IResourceGroveler", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Resources.ResourceSet */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GrovelForResourceSet(BNM::IL2CPP::Il2CppObject* culture, void* /*GENERICTYPE*/ localResourceSets, bool tryParents, bool createIfNotExists, int stackMark) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrovelForResourceSet", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](culture, localResourceSets, tryParents, createIfNotExists, stackMark);
			}
			
		};
	}
}
