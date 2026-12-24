#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ContextFlagsAdapterPal

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ContextFlagsAdapterPal", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.ContextFlagsAdapterPal/ContextFlagMapping[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_contextFlagMapping() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_contextFlagMapping");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ContextFlagsAdapterPal/ContextFlagMapping[] */
			static void set_s_contextFlagMapping(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_contextFlagMapping");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.ContextFlagsPal */
			template <typename T = int> static T GetContextFlagsPalFromInterop(BNM::Types::uint gssFlags, bool isServer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetContextFlagsPalFromInterop", 2);
				return __bnm__method__(gssFlags, isServer);
			}
			/* @brief Orig Type: Interop/NetSecurityNative/GssFlags */
			template <typename T = BNM::Types::uint> static T GetInteropFromContextFlagsPal(int flags, bool isServer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInteropFromContextFlagsPal", 2);
				return __bnm__method__(flags, isServer);
			}
			
		};
	}
}
