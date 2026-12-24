#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Provider {
			class XRStats

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.XR.Provider", "XRStats", BNM::Image("UnityEngine.XRModule.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryGetStat(BNM::IL2CPP::Il2CppObject* xrSubsystem, BNM::Structures::Mono::String* tag, BNM::IL2CPP::Il2CppObject** $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetStat", 3);
					return __bnm__method__(xrSubsystem, tag, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryGetStat_Internal(BNM::Types::nuint ptr, BNM::Structures::Mono::String* tag, BNM::IL2CPP::Il2CppObject** $value) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.XR.Provider::XRStats::TryGetStat_Internal");
					return (T)__bnm__method__(ptr, tag, $value);
				}
				
			};
		}
	}
}
