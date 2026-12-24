#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace IO {
		namespace LowLevel {
			namespace Unsafe {
				struct AsyncReadManagerRequestMetric
				{
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.IO.LowLevel.Unsafe", "AsyncReadManagerRequestMetric", BNM::Image("UnityEngine.CoreModule.dll"));
					}
					
					BNM::Structures::Mono::String* $AssetName$;
					BNM::Structures::Mono::String* $FileName$;
					BNM::Types::ulong $OffsetBytes$;
					BNM::Types::ulong $SizeBytes$;
					BNM::Types::ulong $AssetTypeId$;
					BNM::Types::ulong $CurrentBytesRead$;
					BNM::Types::uint $BatchReadCount$;
					bool $IsBatchRead$;
					int $State$;
					int $ReadType$;
					int $PriorityLevel$;
					int $Subsystem$;
					double $RequestTimeMicroseconds$;
					double $TimeInQueueMicroseconds$;
					double $TotalTimeMicroseconds$;
					
					
				};
			}
		}
	}
}
