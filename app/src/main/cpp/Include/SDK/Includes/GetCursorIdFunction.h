#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class GetCursorIdFunction : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "GetCursorIdFunction", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Invoke(BNM::IL2CPP::Il2CppObject* sheet, BNM::IL2CPP::Il2CppObject* handle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sheet, handle);
		}
		
	};
}
