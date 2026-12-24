#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRTask$1
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRTask`1", BNM::Image("Oculus.VR.dll"));
		}
		
		static void* /*GENERICTYPE*/ Pending;
		static void* /*GENERICTYPE*/ Results;
		static void* /*GENERICTYPE*/ Continuations;
		static void* /*GENERICTYPE*/ CallbackInvokers;
		static void* /*GENERICTYPE*/ CallbackRemovers;
		static void* /*GENERICTYPE*/ CallbackClearers;
		static void* /*GENERICTYPE*/ InternalDataRemovers;
		static void* /*GENERICTYPE*/ InternalDataClearers;
		static void* /*GENERICTYPE*/ SubscriberRemovers;
		static void* /*GENERICTYPE*/ SubscriberClearers;
		BNM::IL2CPP::Il2CppObject* _id;
		
		
	};
}
