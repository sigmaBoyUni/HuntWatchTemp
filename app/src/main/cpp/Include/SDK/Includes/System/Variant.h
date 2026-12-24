#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct Variant
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Variant", BNM::Image("mscorlib.dll"));
		}
		
		short vt;
		BNM::Types::ushort wReserved1;
		BNM::Types::ushort wReserved2;
		BNM::Types::ushort wReserved3;
		int64_t llVal;
		int lVal;
		BNM::Types::byte bVal;
		short iVal;
		float fltVal;
		double dblVal;
		short boolVal;
		BNM::Types::nuint bstrVal;
		BNM::Types::sbyte cVal;
		BNM::Types::ushort uiVal;
		BNM::Types::uint ulVal;
		BNM::Types::ulong ullVal;
		int intVal;
		BNM::Types::uint uintVal;
		BNM::Types::nuint pdispVal;
		BNM::IL2CPP::Il2CppObject* bRecord;
		
		
	};
}
