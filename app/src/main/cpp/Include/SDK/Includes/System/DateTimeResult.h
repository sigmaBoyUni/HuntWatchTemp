#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct DateTimeResult
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "DateTimeResult", BNM::Image("mscorlib.dll"));
		}
		
		int Year;
		int Month;
		int Day;
		int Hour;
		int Minute;
		int Second;
		double fraction;
		int era;
		int flags;
		BNM::IL2CPP::Il2CppObject* timeZoneOffset;
		BNM::IL2CPP::Il2CppObject* calendar;
		BNM::IL2CPP::Il2CppObject* parsedDate;
		int failure;
		BNM::Structures::Mono::String* failureMessageID;
		BNM::IL2CPP::Il2CppObject* failureMessageFormatArgument;
		BNM::Structures::Mono::String* failureArgumentName;
		void* /*GENERICTYPE*/ originalDateTimeString;
		void* /*GENERICTYPE*/ failedFormatSpecifier;
		
		
	};
}
