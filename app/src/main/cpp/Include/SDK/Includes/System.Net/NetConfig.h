#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class NetConfig : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "NetConfig", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ipv6Enabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ipv6Enabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ipv6Enabled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ipv6Enabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T MaxResponseHeadersLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxResponseHeadersLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_MaxResponseHeadersLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxResponseHeadersLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_ICloneable_Clone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ICloneable.Clone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
