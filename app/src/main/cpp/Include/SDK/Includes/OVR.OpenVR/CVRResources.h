#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		class CVRResources : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "CVRResources", BNM::Image("Oculus.VR.dll"));
			}
			
			/* @brief Orig Type: OVR.OpenVR.IVRResources */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FnTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVR.OpenVR.IVRResources */
			void set_FnTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T LoadSharedResource(BNM::Structures::Mono::String* pchResourceName, BNM::Structures::Mono::String* pchBuffer, BNM::Types::uint unBufferLen) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadSharedResource", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchResourceName, pchBuffer, unBufferLen);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetResourceFullPath(BNM::Structures::Mono::String* pchResourceName, BNM::Structures::Mono::String* pchResourceTypeDirectory, BNM::IL2CPP::Il2CppObject* pchPathBuffer, BNM::Types::uint unBufferLen) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResourceFullPath", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchResourceName, pchResourceTypeDirectory, pchPathBuffer, unBufferLen);
			}
			
		};
	}
}
