#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class SafeSerializationEventArgs : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "SafeSerializationEventArgs", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Runtime.Serialization.StreamingContext */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_streamingContext() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_streamingContext");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.StreamingContext */
				void set_m_streamingContext(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_streamingContext");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Object> */
				template <typename T = void* /*GENERICTYPE*/> T m_serializedStates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_serializedStates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Object> */
				void set_m_serializedStates(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_serializedStates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Collections.Generic.IList`1<System.Object> */
				template <typename T = void* /*GENERICTYPE*/> T get_SerializedStates() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerializedStates", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
