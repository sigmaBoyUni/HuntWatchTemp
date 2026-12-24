#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Profiling {
		namespace LowLevel {
			namespace Unsafe {
				class ProfilerUnsafeUtility

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.Profiling.LowLevel.Unsafe", "ProfilerUnsafeUtility", BNM::Image("UnityEngine.CoreModule.dll"));
					}
					
					
					/* @brief Orig Type: System.IntPtr */
					template <typename T = BNM::Types::nuint> static T CreateMarker(BNM::Structures::Mono::String* name, BNM::Types::ushort categoryId, BNM::Types::ushort flags, int metadataCount) {
						static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::Types::ushort, BNM::Types::ushort, int))BNM::GetExternMethod("Unity.Profiling.LowLevel.Unsafe::ProfilerUnsafeUtility::CreateMarker");
						return (T)__bnm__method__(name, categoryId, flags, metadataCount);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T BeginSample(BNM::Types::nuint markerPtr) {
						static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Unity.Profiling.LowLevel.Unsafe::ProfilerUnsafeUtility::BeginSample");
						return (T)__bnm__method__(markerPtr);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T EndSample(BNM::Types::nuint markerPtr) {
						static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Unity.Profiling.LowLevel.Unsafe::ProfilerUnsafeUtility::EndSample");
						return (T)__bnm__method__(markerPtr);
					}
					
				};
			}
		}
	}
}
