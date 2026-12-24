#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class ISpanFormattable
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ISpanFormattable", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryFormat(void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFormat", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination, charsWritten, format, provider);
		}
		
	};
}
