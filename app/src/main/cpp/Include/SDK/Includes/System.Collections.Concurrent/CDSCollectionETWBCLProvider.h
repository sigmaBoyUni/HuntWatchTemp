#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Concurrent {
			class CDSCollectionETWBCLProvider : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Concurrent", "CDSCollectionETWBCLProvider", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Concurrent.CDSCollectionETWBCLProvider */
				template <typename T = System::Collections::Concurrent::CDSCollectionETWBCLProvider*> static T Log() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Log");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Concurrent.CDSCollectionETWBCLProvider */
				static void set_Log(System::Collections::Concurrent::CDSCollectionETWBCLProvider* value) {
					static BNM::Field<System::Collections::Concurrent::CDSCollectionETWBCLProvider*> __bnm__field__ = StaticClass().GetField("Log");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ConcurrentDictionary_AcquiringAllLocks(int numOfBuckets) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConcurrentDictionary_AcquiringAllLocks", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](numOfBuckets);
				}
				
			};
		}
	}
}
