#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct TouchScreenKeyboard_InternalConstructorHelperArguments
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "TouchScreenKeyboard_InternalConstructorHelperArguments", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		BNM::Types::uint keyboardType;
		BNM::Types::uint autocorrection;
		BNM::Types::uint multiline;
		BNM::Types::uint secure;
		BNM::Types::uint alert;
		int characterLimit;
		
		
	};
}
