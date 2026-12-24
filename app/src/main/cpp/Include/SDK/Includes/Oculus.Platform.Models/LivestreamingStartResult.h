#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class LivestreamingStartResult : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "LivestreamingStartResult", BNM::Image("Oculus.Platform.dll"));
				}
				
				/* @brief Orig Type: Oculus.Platform.LivestreamingStartStatus */
				template <typename T = int> T StreamingResult() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StreamingResult");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Platform.LivestreamingStartStatus */
				void set_StreamingResult(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("StreamingResult");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
