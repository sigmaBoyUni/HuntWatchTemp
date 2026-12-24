#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetSpatialAnchorDescriptor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetSpatialAnchorDescriptor", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRSpatialAnchorError */
		template <typename T = int> T Invoke(BNM::Types::uint unHandle, BNM::IL2CPP::Il2CppObject* pchDescriptorOut, BNM::IL2CPP::Il2CppObject* punDescriptorBufferLenInOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unHandle, pchDescriptorOut, punDescriptorBufferLenInOut);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::uint unHandle, BNM::IL2CPP::Il2CppObject* pchDescriptorOut, BNM::IL2CPP::Il2CppObject* punDescriptorBufferLenInOut, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unHandle, pchDescriptorOut, punDescriptorBufferLenInOut, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRSpatialAnchorError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* punDescriptorBufferLenInOut, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](punDescriptorBufferLenInOut, result);
		}
		
	};
}
