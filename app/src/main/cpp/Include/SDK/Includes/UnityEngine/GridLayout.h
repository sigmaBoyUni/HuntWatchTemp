#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class GridLayout : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GridLayout", BNM::Image("UnityEngine.GridModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DoNothing() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoNothing", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
