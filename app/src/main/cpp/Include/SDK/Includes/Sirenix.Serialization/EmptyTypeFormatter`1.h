#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class EmptyTypeFormatter$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "EmptyTypeFormatter`1", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReadDataEntry(void* $value, BNM::Structures::Mono::String* entryName, BNM::Types::byte entryType, BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDataEntry", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, entryName, entryType, reader);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteDataEntries(void* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteDataEntries", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, writer);
			}
			
		};
	}
}
