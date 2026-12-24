#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	class RuntimeMarshal

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "RuntimeMarshal", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T PtrToUtf8String(BNM::Types::nuint ptr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PtrToUtf8String", 1);
			return __bnm__method__(ptr);
		}
		/* @brief Orig Type: Mono.SafeStringMarshal */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T MarshalString(BNM::Structures::Mono::String* str) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarshalString", 1);
			return __bnm__method__(str);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T DecodeBlobSize(BNM::Types::nuint in_ptr, BNM::IL2CPP::Il2CppObject** out_ptr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodeBlobSize", 2);
			return __bnm__method__(in_ptr, out_ptr);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T DecodeBlobArray(BNM::Types::nuint ptr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodeBlobArray", 1);
			return __bnm__method__(ptr);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T AsciHexDigitValue(int c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsciHexDigitValue", 1);
			return __bnm__method__(c);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FreeAssemblyName(BNM::IL2CPP::Il2CppObject* name, bool freeStruct) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("Mono::RuntimeMarshal::FreeAssemblyName");
			return (T)__bnm__method__(name, freeStruct);
		}
		
	};
}
