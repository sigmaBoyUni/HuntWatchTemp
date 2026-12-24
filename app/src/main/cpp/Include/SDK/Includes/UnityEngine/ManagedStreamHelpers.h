#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ManagedStreamHelpers

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ManagedStreamHelpers", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ValidateLoadFromStream(BNM::IL2CPP::Il2CppObject* stream) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateLoadFromStream", 1);
			return __bnm__method__(stream);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ManagedStreamRead(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* stream, BNM::Types::nuint returnValueAddress) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ManagedStreamRead", 5);
			return __bnm__method__(buffer, offset, count, stream, returnValueAddress);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ManagedStreamSeek(int64_t offset, BNM::Types::uint origin, BNM::IL2CPP::Il2CppObject* stream, BNM::Types::nuint returnValueAddress) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ManagedStreamSeek", 4);
			return __bnm__method__(offset, origin, stream, returnValueAddress);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ManagedStreamLength(BNM::IL2CPP::Il2CppObject* stream, BNM::Types::nuint returnValueAddress) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ManagedStreamLength", 2);
			return __bnm__method__(stream, returnValueAddress);
		}
		
	};
}
