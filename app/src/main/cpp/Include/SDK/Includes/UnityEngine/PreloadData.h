#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class PreloadData : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "PreloadData", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PreloadDataDontStripMe() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreloadDataDontStripMe", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
