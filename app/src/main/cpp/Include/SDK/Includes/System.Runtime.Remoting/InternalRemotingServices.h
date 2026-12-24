#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			class InternalRemotingServices : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Remoting", "InternalRemotingServices", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _soapAttributes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_soapAttributes");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				static void set__soapAttributes(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_soapAttributes");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Runtime.Remoting.Metadata.SoapAttribute */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCachedSoapAttribute(BNM::IL2CPP::Il2CppObject* reflectionObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedSoapAttribute", 1);
					return __bnm__method__(reflectionObject);
				}
				
			};
		}
	}
}
