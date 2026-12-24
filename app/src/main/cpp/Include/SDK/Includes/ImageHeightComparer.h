#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ImageHeightComparer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ImageHeightComparer", BNM::Image("MeshBakerCore.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Compare(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
		}
		
	};
}
