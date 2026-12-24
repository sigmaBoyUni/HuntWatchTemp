#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class SerializationEventsCache

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "SerializationEventsCache", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Concurrent.ConcurrentDictionary`2<System.Type,System.Runtime.Serialization.SerializationEvents> */
				template <typename T = void* /*GENERICTYPE*/> static T s_cache() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_cache");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Concurrent.ConcurrentDictionary`2<System.Type,System.Runtime.Serialization.SerializationEvents> */
				static void set_s_cache(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_cache");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Runtime.Serialization.SerializationEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSerializationEventsForType(BNM::MonoType* t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSerializationEventsForType", 1);
					return __bnm__method__(t);
				}
				
			};
		}
	}
}
