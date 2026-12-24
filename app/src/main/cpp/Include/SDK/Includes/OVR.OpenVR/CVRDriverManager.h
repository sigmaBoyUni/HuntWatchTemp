#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		class CVRDriverManager : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "CVRDriverManager", BNM::Image("Oculus.VR.dll"));
			}
			
			/* @brief Orig Type: OVR.OpenVR.IVRDriverManager */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FnTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVR.OpenVR.IVRDriverManager */
			void set_FnTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetDriverCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDriverCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetDriverName(BNM::Types::uint nDriver, BNM::IL2CPP::Il2CppObject* pchValue, BNM::Types::uint unBufferSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDriverName", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nDriver, pchValue, unBufferSize);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T GetDriverHandle(BNM::Structures::Mono::String* pchDriverName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDriverHandle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchDriverName);
			}
			
		};
	}
}
