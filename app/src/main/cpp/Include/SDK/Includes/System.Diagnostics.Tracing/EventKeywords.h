#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef All
#undef MicrosoftTelemetry
#undef WdiContext
#undef WdiDiagnostic
#undef Sqm
#undef AuditFailure
#undef AuditSuccess
#undef CorrelationHint
#undef EventLogClassic
namespace System {
	namespace Diagnostics {
		namespace Tracing {
			enum class EventKeywords : int64_t
			{
				None = 0,
				All = -1,
				MicrosoftTelemetry = 562949953421312,
				WdiContext = 562949953421312,
				WdiDiagnostic = 1125899906842624,
				Sqm = 2251799813685248,
				AuditFailure = 4503599627370496,
				AuditSuccess = 9007199254740992,
				CorrelationHint = 4503599627370496,
				EventLogClassic = 36028797018963968
			};
		}
	}
}
